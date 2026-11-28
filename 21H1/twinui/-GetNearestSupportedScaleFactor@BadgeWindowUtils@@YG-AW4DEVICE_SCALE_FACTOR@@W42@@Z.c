/*
 * XREFs of ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YG?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x1023EE70
 * Callers:
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YGJPAUIApplicationView@@PAUWindowPosition@1@@Z @ 0x1023EEA9 (-GetTargetViewPosition@BadgeWindowUtils@@YGJPAUIApplicationView@@PAUWindowPosition@1@@Z.c)
 *     ?PersistBadgeOffsetForView@BadgeWindowPositionCache@@UAGJPAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x1023FBB0 (-PersistBadgeOffsetForView@BadgeWindowPositionCache@@UAGJPAUIApplicationView@@IW4PersistPosition.c)
 * Callees:
 *     <none>
 */

enum DEVICE_SCALE_FACTOR __fastcall BadgeWindowUtils::GetNearestSupportedScaleFactor(int a1)
{
  enum DEVICE_SCALE_FACTOR result; // eax

  result = SCALE_400_PERCENT;
  if ( a1 < 400 )
  {
    result = SCALE_300_PERCENT;
    if ( a1 < 300 )
    {
      result = SCALE_250_PERCENT;
      if ( a1 < 250 )
      {
        result = SCALE_200_PERCENT;
        if ( a1 < 200 )
        {
          result = SCALE_150_PERCENT;
          if ( a1 < 150 )
            return a1 < 125 ? 100 : 125;
        }
      }
    }
  }
  return result;
}
