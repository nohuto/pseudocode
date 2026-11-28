/*
 * XREFs of ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x103EAAE0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QAEXI@Z @ 0x103EACF3 (-UpdateScaleFactor@ScaleFactorInfo@@QAEXI@Z.c)
 *     ?Init@CImmersiveOrPrimaryMonitor@@AAEJPAUHMONITOR__@@@Z @ 0x103F7D7C (-Init@CImmersiveOrPrimaryMonitor@@AAEJPAUHMONITOR__@@@Z.c)
 */

int __stdcall ScaleFactorCache::UpdateScaleFactorForMonitor(
        HMONITOR a1,
        HDC a2,
        struct tagRECT *a3,
        ScaleFactorInfo *a4)
{
  _DWORD v5[9]; // [esp+10h] [ebp-58h] BYREF
  unsigned int v6[10]; // [esp+3Ch] [ebp-2Ch] BYREF

  v5[1] = 0;
  memset(&v5[4], 0, 20);
  v5[0] = 100;
  v5[2] = 100;
  v5[3] = 96;
  qmemcpy(v6, v5, 0x24u);
  if ( CImmersiveOrPrimaryMonitor::Init((CImmersiveOrPrimaryMonitor *)v6, a1) >= 0 )
    ScaleFactorInfo::UpdateScaleFactor(a4, v6[0]);
  return 1;
}
