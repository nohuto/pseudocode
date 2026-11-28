/*
 * XREFs of ?GetUrlPartFromString@@YGJPBGW4URL_PART@@PAPAG@Z @ 0x10285676
 * Callers:
 *     ?GetUrlPartFromShellItemName@@YGJPAUIShellItem@@W4_SIGDN@@W4URL_PART@@PAPAG@Z @ 0x10285611 (-GetUrlPartFromShellItemName@@YGJPAUIShellItem@@W4_SIGDN@@W4URL_PART@@PAPAG@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 */

int __userpurge GetUrlPartFromString@<eax>(
        DWORD a1@<edx>,
        const WCHAR *a2@<ecx>,
        LPWSTR *ppwsz,
        enum URL_PART a4,
        unsigned __int16 **a5)
{
  int result; // eax
  DWORD pcchOut; // [esp+4h] [ebp-1008h] BYREF
  WCHAR pszOut[2048]; // [esp+8h] [ebp-1004h] BYREF

  *ppwsz = 0;
  pcchOut = 2048;
  result = UrlGetPartW(a2, pszOut, &pcchOut, a1, 0);
  if ( result >= 0 )
    return SHStrDupW(pszOut, ppwsz);
  return result;
}
