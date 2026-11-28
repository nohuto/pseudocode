/*
 * XREFs of ?CDBurn_OnDeviceChange@@YGJHPBG@Z @ 0x69A28E54
 * Callers:
 *     _SHELL32_CDBurn_OnDeviceChange@8 @ 0x69AD42E0 (_SHELL32_CDBurn_OnDeviceChange@8.c)
 *     ?OnMountPointArrival@CMountPoint@@SGXPBG@Z @ 0x69C21B43 (-OnMountPointArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21D97 (-OnMountPointRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21FC5 (-OnNetShareRemoval@CMountPoint@@SGXPBG@Z.c)
 * Callees:
 *     ?CDBurn_OnMediaChange@@YGJHPBG@Z @ 0x699755D6 (-CDBurn_OnMediaChange@@YGJHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$CDRomAdd@AAPBG@FileExplorerTelemetry@@SGXAAPBG@Z @ 0x69A27B83 (--$CDRomAdd@AAPBG@FileExplorerTelemetry@@SGXAAPBG@Z.c)
 *     ??$CDRomRemove@AAPBG@FileExplorerTelemetry@@SGXAAPBG@Z @ 0x69A27BB2 (--$CDRomRemove@AAPBG@FileExplorerTelemetry@@SGXAAPBG@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F (-CDBurn_OnDeviceAdded@@YGJH@Z.c)
 *     ?CDBurn_OnDeviceRemoved@@YGJXZ @ 0x69A28EAD (-CDBurn_OnDeviceRemoved@@YGJXZ.c)
 */

int __fastcall CDBurn_OnDeviceChange(int a1, const WCHAR *a2)
{
  const WCHAR *v4; // [esp+8h] [ebp-8h] BYREF

  v4 = a2;
  if ( a1 )
  {
    FileExplorerTelemetry::CDRomAdd<unsigned short const * &>((int *)&v4);
    CDBurn_OnDeviceAdded(0);
    CDBurn_OnMediaChange(1, a2);
  }
  else
  {
    FileExplorerTelemetry::CDRomRemove<unsigned short const * &>((int *)&v4);
    CDBurn_OnDeviceRemoved();
  }
  return 0;
}
