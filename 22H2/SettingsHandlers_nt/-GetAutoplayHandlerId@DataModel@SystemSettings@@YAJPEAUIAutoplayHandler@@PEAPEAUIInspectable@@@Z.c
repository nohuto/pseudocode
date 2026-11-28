/*
 * XREFs of ?GetAutoplayHandlerId@DataModel@SystemSettings@@YAJPEAUIAutoplayHandler@@PEAPEAUIInspectable@@@Z @ 0x180088B14
 * Callers:
 *     ??$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDeviceHandler@@PEAPEAUIInspectable@@@Z @ 0x180089E90 (--$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDe.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::GetAutoplayHandlerId(
        SystemSettings::DataModel *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  int String; // ebx
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  String = (*(__int64 (__fastcall **)(SystemSettings::DataModel *, LPVOID *, struct IInspectable **))(*(_QWORD *)this + 32LL))(
             this,
             pv,
             a3);
  if ( String >= 0 )
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)String;
}
