/*
 * XREFs of ?GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z @ 0x69A6E3AA
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z @ 0x69A6E054 (-GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z @ 0x69A6E463 (-GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z.c)
 *     ?InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z @ 0x69A6E831 (-InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z.c)
 */

int __fastcall GetContactsProviderAppDataLocalFileUri(int a1, _DWORD *a2)
{
  HSTRING *v2; // ecx
  int ContactsProvider; // edi
  HSTRING *v5; // [esp+0h] [ebp-30h]
  HSTRING *v6; // [esp+4h] [ebp-2Ch]
  int v7; // [esp+2Ch] [ebp-4h]

  *a2 = 0;
  v7 = 1;
  WindowsDeleteString(0);
  WindowsDeleteString(0);
  ContactsProvider = InternalGetContactsProvider(v2, v5, v6);
  WindowsDeleteString(0);
  WindowsDeleteString(0);
  return ContactsProvider;
}
