/*
 * XREFs of ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x1802007B0
 * Callers:
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x1802007F4 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 *     ?PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x180201B50 (-PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindowUtils::GetNearestSupportedScaleFactor(
        BadgeWindowUtils *this,
        enum DEVICE_SCALE_FACTOR a2)
{
  __int64 result; // rax

  result = 400LL;
  if ( (int)this < 400 )
  {
    result = 300LL;
    if ( (int)this < 300 )
    {
      result = 250LL;
      if ( (int)this < 250 )
      {
        result = 200LL;
        if ( (int)this < 200 )
        {
          result = 150LL;
          if ( (int)this < 150 )
          {
            result = 100LL;
            if ( (int)this >= 125 )
              return 125LL;
          }
        }
      }
    }
  }
  return result;
}
