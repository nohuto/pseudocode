/*
 * XREFs of ?StartBackgroundLoad@PermissionsController@@IEAAJXZ @ 0x18043D18C
 * Callers:
 *     ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z @ 0x18043D110 (-Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18000C9F8 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall PermissionsController::StartBackgroundLoad(PermissionsController *this)
{
  signed int Error; // ebx

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  if ( SHCreateThread(PermissionsController::s_BackgroundLoader, this, 0x1000u, 0LL) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      CSafeElementProxy::Release(this);
  }
  return (unsigned int)Error;
}
