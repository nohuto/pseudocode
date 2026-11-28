/*
 * XREFs of sub_1801F1C18 @ 0x1801F1C18
 * Callers:
 *     sub_1801F8084 @ 0x1801F8084 (sub_1801F8084.c)
 *     sub_1801F8E3C @ 0x1801F8E3C (sub_1801F8E3C.c)
 * Callees:
 *     sub_1800BB62C @ 0x1800BB62C (sub_1800BB62C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801F1C18(_QWORD *a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetKnownFolderIDList_0(&stru_180677550, 0, 0LL, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = sub_1800BB62C(ppidl, v2, (int)&stru_180620D60, a1);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
