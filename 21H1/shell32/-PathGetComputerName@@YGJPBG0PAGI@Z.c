/*
 * XREFs of ?PathGetComputerName@@YGJPBG0PAGI@Z @ 0x69AD60B1
 * Callers:
 *     ?ShowDiagnosticsDlgForNetError@@YG_NPAUHWND__@@KPBG@Z @ 0x69AD6388 (-ShowDiagnosticsDlgForNetError@@YG_NPAUHWND__@@KPBG@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 *     ?_SetItem@CPublishedItem@@AAEJPAUIShellItem@@@Z @ 0x69C50471 (-_SetItem@CPublishedItem@@AAEJPAUIShellItem@@@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AAEHXZ @ 0x69C505DF (-_ShouldUseShortcut@CPublishedItem@@AAEHXZ.c)
 * Callees:
 *     ?PathConvertToUNC@@YGJPBGPAPAG@Z @ 0x698EE750 (-PathConvertToUNC@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetComputerNameForUNCPathEx@@YGJPBGPAGIPAPBG@Z @ 0x69AD603A (-GetComputerNameForUNCPathEx@@YGJPBGPAGIPAPBG@Z.c)
 */

unsigned int __userpurge PathGetComputerName@<eax>(
        const WCHAR *a1@<ecx>,
        LPWSTR lpBuffer,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned __int16 *v5; // ecx
  unsigned int ComputerNameForUNCPath; // esi
  signed int LastError; // eax
  bool v8; // sf
  unsigned int v10; // [esp+0h] [ebp-Ch]
  LPVOID pv; // [esp+4h] [ebp-8h] BYREF

  *lpBuffer = 0;
  if ( PathConvertToUNC(a1, &pv) < 0 )
  {
    pv = a3;
    if ( GetComputerNameW(lpBuffer, (LPDWORD)&pv) )
    {
      return 0;
    }
    else
    {
      LastError = GetLastError();
      ComputerNameForUNCPath = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        ComputerNameForUNCPath = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        return -2147467259;
    }
  }
  else
  {
    ComputerNameForUNCPath = GetComputerNameForUNCPathEx(
                               (char *)lpBuffer,
                               (const WCHAR *)pv,
                               a3,
                               v5,
                               v10,
                               (const unsigned __int16 **)pv);
    CoTaskMemFree(pv);
  }
  return ComputerNameForUNCPath;
}
