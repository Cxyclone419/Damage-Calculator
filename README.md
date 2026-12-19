# Damage Calculator

A browser-based damage calculator for GitHub Pages.

## Publish with GitHub Pages
1. Upload `index.html` to the root of your repository (same level as `README.md`).
2. Open repository **Settings**.
3. Select **Pages** in the left sidebar.
4. Under **Build and deployment**, choose **Deploy from a branch**.
5. Select branch `main` and folder `/ (root)`, then click **Save**.
6. Wait for GitHub Pages to publish the site. The URL will be shown in the Pages settings.

## Calculation model
- Expected main damage = ATK × (1 − crit chance) + (ATK × crit multiplier × crit chance).
- If Magic Damage is selected, Final Hour is equipped, and its effect is ready, separate True Damage = ATK × 1.15.
- True Damage is added separately and is not multiplied by critical damage.

The 115% calculation assumes the bonus is based on base ATK. Verify the game's exact damage formula if its combat result differs.
