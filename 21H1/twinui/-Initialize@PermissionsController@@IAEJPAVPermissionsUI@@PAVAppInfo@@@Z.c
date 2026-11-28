/*
 * XREFs of ?Initialize@PermissionsController@@IAEJPAVPermissionsUI@@PAVAppInfo@@@Z @ 0x10400FE1
 * Callers:
 *     ?Create@PermissionsController@@SGJPAVPermissionsUI@@PAVAppInfo@@PAPAV1@@Z @ 0x10400F02 (-Create@PermissionsController@@SGJPAVPermissionsUI@@PAVAppInfo@@PAPAV1@@Z.c)
 * Callees:
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z @ 0x1035EF9E (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z.c)
 *     ?StartBackgroundLoad@PermissionsController@@IAEJXZ @ 0x10401044 (-StartBackgroundLoad@PermissionsController@@IAEJXZ.c)
 */

int __thiscall PermissionsController::Initialize(AppInfo **this, struct PermissionsUI *a2, struct AppInfo *a3)
{
  int result; // eax
  AppInfo *EventW; // eax
  bool v6; // sf

  Microsoft::WRL::ComPtr<AppInfo>::operator=(this + 7, (volatile signed __int32 *)a3);
  result = CSafeElementProxy::Initialize((CSafeElementProxy *)this, a2);
  if ( result >= 0 )
  {
    EventW = (AppInfo *)CreateEventW(0, 1, 0, L"PermissionsGITUseCompletedEvent");
    this[12] = EventW;
    if ( EventW )
    {
      return PermissionsController::StartBackgroundLoad((PermissionsController *)this);
    }
    else
    {
      result = GetLastError();
      v6 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v6 = result < 0;
      }
      if ( !v6 )
        return -2147467259;
    }
  }
  return result;
}
