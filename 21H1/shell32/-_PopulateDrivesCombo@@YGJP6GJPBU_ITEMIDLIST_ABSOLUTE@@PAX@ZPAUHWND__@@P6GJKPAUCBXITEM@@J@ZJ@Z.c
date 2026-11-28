/*
 * XREFs of ?_PopulateDrivesCombo@@YGJP6GJPBU_ITEMIDLIST_ABSOLUTE@@PAX@ZPAUHWND__@@P6GJKPAUCBXITEM@@J@ZJ@Z @ 0x69BFEFD3
 * Callers:
 *     ?_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32892 (-_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _EnumSpecialItemIDs@16 @ 0x69BFF081 (_EnumSpecialItemIDs@16.c)
 */

int __userpurge _PopulateDrivesCombo@<eax>(
        HWND a1@<edx>,
        int a2@<ecx>,
        int (__stdcall *a3)(const struct _ITEMIDLIST_ABSOLUTE *, void *),
        HWND a4,
        int (__stdcall *a5)(unsigned int, struct CBXITEM *, int),
        int a6)
{
  LPARAM v8; // [esp+0h] [ebp-14h] BYREF
  int v9; // [esp+8h] [ebp-Ch]
  HWND v10; // [esp+Ch] [ebp-8h]

  HIDWORD(v8) = a1;
  v10 = a4;
  v9 = 0;
  SendMessageW(a1, 0x14Bu, 0LL, v8);
  return EnumSpecialItemIDs(a2, (char *)&v8 + 4);
}
