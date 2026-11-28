/*
 * XREFs of ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x18041F300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x18041F5C8 (-UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z.c)
 *     ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z @ 0x180431348 (-Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall ScaleFactorCache::UpdateScaleFactorForMonitor(
        HMONITOR a1,
        HDC a2,
        struct tagRECT *a3,
        ScaleFactorInfo *a4)
{
  unsigned int v6[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+40h] [rbp-18h]

  v6[1] = 0;
  v8 = 0;
  v6[0] = 100;
  v6[2] = 100;
  v6[3] = 96;
  v7 = 0LL;
  if ( (int)CImmersiveOrPrimaryMonitor::Init((CImmersiveOrPrimaryMonitor *)v6, a1) >= 0 )
    ScaleFactorInfo::UpdateScaleFactor(a4, v6[0]);
  return 1LL;
}
