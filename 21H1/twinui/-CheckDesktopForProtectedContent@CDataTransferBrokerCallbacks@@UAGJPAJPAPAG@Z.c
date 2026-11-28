/*
 * XREFs of ?CheckDesktopForProtectedContent@CDataTransferBrokerCallbacks@@UAGJPAJPAPAG@Z @ 0x10368570
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProtectedContentMessage@CScreenShooter@@SGJPAPAG@Z @ 0x103FA466 (-GetProtectedContentMessage@CScreenShooter@@SGJPAPAG@Z.c)
 */

int __stdcall CDataTransferBrokerCallbacks::CheckDesktopForProtectedContent(HWND *this, int *a2, unsigned __int16 **a3)
{
  int v3; // esi
  unsigned __int16 **v5; // [esp+0h] [ebp-8h]
  BOOL pfProtected; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  pfProtected = 0;
  DRMIsWindowProtected(this[11], &pfProtected);
  if ( pfProtected )
  {
    *a2 = -2144927162;
    if ( a3 )
      return CScreenShooter::GetProtectedContentMessage(v5);
  }
  return v3;
}
