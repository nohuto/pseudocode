/*
 * XREFs of ?GetUrlPartFromShellItemName@@YGJPAUIShellItem@@W4_SIGDN@@W4URL_PART@@PAPAG@Z @ 0x10285611
 * Callers:
 *     ?Invoke@CStoreHandler@@UAGJPAUIDataObject@@@Z @ 0x10285A00 (-Invoke@CStoreHandler@@UAGJPAUIDataObject@@@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetUrlPartFromString@@YGJPBGW4URL_PART@@PAPAG@Z @ 0x10285676 (-GetUrlPartFromString@@YGJPBGW4URL_PART@@PAPAG@Z.c)
 */

int __userpurge GetUrlPartFromShellItemName@<eax>(
        int a1@<ecx>,
        struct IShellItem *a2,
        LPWSTR *ppwsz,
        enum URL_PART a4,
        unsigned __int16 **a5)
{
  int UrlPartFromString; // esi
  void *v6; // eax
  enum URL_PART v8; // [esp+0h] [ebp-20h]
  unsigned __int16 **v9; // [esp+4h] [ebp-1Ch]
  LPVOID pv[4]; // [esp+10h] [ebp-10h] BYREF

  pv[0] = 0;
  *ppwsz = 0;
  UrlPartFromString = (*(int (__thiscall **)(_DWORD, int, int, LPVOID *))(*(_DWORD *)a1 + 20))(
                        *(_DWORD *)(*(_DWORD *)a1 + 20),
                        a1,
                        -2147057664,
                        pv);
  if ( UrlPartFromString >= 0 )
    UrlPartFromString = GetUrlPartFromString(ppwsz, v8, v9);
  pv[3] = (LPVOID)1;
  v6 = pv[0];
  pv[0] = 0;
  CoTaskMemFree(v6);
  return UrlPartFromString;
}
