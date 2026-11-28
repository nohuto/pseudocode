/*
 * XREFs of sub_1803EE654 @ 0x1803EE654
 * Callers:
 *     sub_180250464 @ 0x180250464 (sub_180250464.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023CFA0 @ 0x18023CFA0 (sub_18023CFA0.c)
 */

__int64 __fastcall sub_1803EE654(const ITEMIDLIST *a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  IID v5; // [rsp+20h] [rbp-28h] BYREF

  v1 = sub_18023CFA0(a1, &v5);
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
