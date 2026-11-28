/*
 * XREFs of sub_18005B300 @ 0x18005B300
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

__int64 __fastcall sub_18005B300(__int64 a1, LPWSTR *a2, unsigned __int64 *a3, _QWORD **a4)
{
  unsigned __int64 v4; // rbx
  _QWORD *v5; // rdi
  DWORD CurrentDirectoryW; // eax
  unsigned int v7; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a3;
  v5 = *a4;
  CurrentDirectoryW = GetCurrentDirectoryW(*a3, *a2);
  v7 = 0;
  *v5 = CurrentDirectoryW;
  if ( CurrentDirectoryW )
  {
    if ( CurrentDirectoryW < v4 )
      *v5 = CurrentDirectoryW + 1LL;
  }
  else
  {
    return (unsigned int)sub_1801DF678(retaddr, 790LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h");
  }
  return v7;
}
