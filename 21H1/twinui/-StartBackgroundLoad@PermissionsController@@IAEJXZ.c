/*
 * XREFs of ?StartBackgroundLoad@PermissionsController@@IAEJXZ @ 0x10401044
 * Callers:
 *     ?Initialize@PermissionsController@@IAEJPAVPermissionsUI@@PAVAppInfo@@@Z @ 0x10400FE1 (-Initialize@PermissionsController@@IAEJPAVPermissionsUI@@PAVAppInfo@@@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

unsigned int __thiscall PermissionsController::StartBackgroundLoad(PermissionsController *this)
{
  unsigned int v2; // esi
  signed int LastError; // eax
  bool v4; // sf

  _InterlockedIncrement((volatile signed __int32 *)this + 4);
  v2 = 0;
  if ( !SHCreateThread(PermissionsController::s_BackgroundLoader, this, 0x1000u, 0) )
  {
    LastError = GetLastError();
    v2 = LastError;
    v4 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      v2 = -2147467259;
    CSafeElementProxy::Release(this);
  }
  return v2;
}
