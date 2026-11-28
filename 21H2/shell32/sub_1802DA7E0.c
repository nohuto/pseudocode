/*
 * XREFs of sub_1802DA7E0 @ 0x1802DA7E0
 * Callers:
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     SHGetNameFromIDList @ 0x18001E840 (SHGetNameFromIDList.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180234C40 @ 0x180234C40 (sub_180234C40.c)
 */

__int64 __fastcall sub_1802DA7E0(__int64 a1, char *a2)
{
  int v3; // ebx
  PWSTR v4; // rbp
  const ITEMIDLIST *v5; // rax
  __int64 v6; // rcx
  ITEMIDLIST *v7; // rdi
  PWSTR ppszName; // [rsp+20h] [rbp-98h] BYREF
  STGMEDIUM v10; // [rsp+28h] [rbp-90h] BYREF
  WCHAR Buffer[40]; // [rsp+40h] [rbp-78h] BYREF

  v3 = 0;
  *(_WORD *)a2 = 0;
  if ( (int)sub_180006F34(a1, (__int64)&v10, (__int64)&ppszName) >= 0 )
  {
    v4 = ppszName;
    v5 = sub_180234C40((unsigned int *)ppszName, 0);
    v7 = (ITEMIDLIST *)v5;
    if ( v5 )
    {
      if ( SHGetNameFromIDList(v5, SIGDN_NORMALDISPLAY, &ppszName) >= 0 )
      {
        LOBYTE(v3) = *(_DWORD *)v4 != 1;
        LoadStringW(hInstance, v3 + 8712, Buffer, 40);
        sub_180093F10(a2, 128LL, (const char *)Buffer, ppszName);
        CoTaskMemFree(ppszName);
      }
      CoTaskMemFree(v7);
    }
    sub_180006ED0(v6, &v10);
  }
  return *(_WORD *)a2 == 0 ? 0x80004005 : 0;
}
