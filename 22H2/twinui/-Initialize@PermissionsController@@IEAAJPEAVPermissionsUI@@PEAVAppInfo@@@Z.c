/*
 * XREFs of ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z @ 0x18043B570
 * Callers:
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x18043B3C0 (-Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x180368E90 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?StartBackgroundLoad@PermissionsController@@IEAAJXZ @ 0x18043B5EC (-StartBackgroundLoad@PermissionsController@@IEAAJXZ.c)
 */

signed int __fastcall PermissionsController::Initialize(
        volatile signed __int32 **this,
        struct PermissionsUI *a2,
        struct AppInfo *a3)
{
  signed int result; // eax
  volatile signed __int32 *EventW; // rax

  Microsoft::WRL::ComPtr<AppInfo>::operator=(this + 6, (volatile signed __int32 *)a3);
  result = CSafeElementProxy::Initialize((CSafeElementProxy *)this, a2);
  if ( result >= 0 )
  {
    EventW = (volatile signed __int32 *)CreateEventW(0LL, 1, 0, L"PermissionsGITUseCompletedEvent");
    this[11] = EventW;
    if ( EventW )
      return PermissionsController::StartBackgroundLoad((PermissionsController *)this);
    result = ResultFromKnownLastError();
    if ( result >= 0 )
      return PermissionsController::StartBackgroundLoad((PermissionsController *)this);
  }
  return result;
}
