/*
 * XREFs of sub_18054850C @ 0x18054850C
 * Callers:
 *     sub_1805485B0 @ 0x1805485B0 (sub_1805485B0.c)
 * Callees:
 *     sub_1805484C0 @ 0x1805484C0 (sub_1805484C0.c)
 */

__int64 __fastcall sub_18054850C(HMODULE a1, HMODULE a2)
{
  unsigned int v2; // ebx
  HRSRC v4; // rdi
  HRSRC v5; // rax
  HRSRC v6; // rcx
  __int64 v7; // rax

  v2 = 0;
  if ( !a1 || !a2 )
    return 0LL;
  v4 = sub_1805484C0(a1);
  v5 = sub_1805484C0(a2);
  v6 = v5;
  if ( !v4 || !v5 )
  {
    SetLastError(0xDu);
    return 0LL;
  }
  if ( *(_DWORD *)v4 == -20054323 && *(_DWORD *)v5 == -20054323 )
  {
    v7 = *(_QWORD *)(v4 + 7) - *(_QWORD *)(v5 + 7);
    if ( !v7 )
      v7 = *(_QWORD *)(v4 + 9) - *(_QWORD *)(v6 + 9);
    if ( !v7 )
      return 1;
  }
  return v2;
}
