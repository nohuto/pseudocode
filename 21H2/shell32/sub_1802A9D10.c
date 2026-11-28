/*
 * XREFs of sub_1802A9D10 @ 0x1802A9D10
 * Callers:
 *     sub_1802A9CA4 @ 0x1802A9CA4 (sub_1802A9CA4.c)
 * Callees:
 *     sub_180080A50 @ 0x180080A50 (sub_180080A50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1802A9D10(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  int v1; // eax
  char v2; // cl
  __int64 v3; // rax
  IID v5; // [rsp+20h] [rbp-28h] BYREF

  v1 = sub_180080A50(a1, &v5);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = *(_QWORD *)&v5.Data1 - *(_QWORD *)&CLSID_FolderShortcut.Data1;
    if ( *(_QWORD *)&v5.Data1 == *(_QWORD *)&CLSID_FolderShortcut.Data1 )
      v3 = *(_QWORD *)v5.Data4 - *(_QWORD *)CLSID_FolderShortcut.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
