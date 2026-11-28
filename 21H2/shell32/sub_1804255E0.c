/*
 * XREFs of sub_1804255E0 @ 0x1804255E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 */

__int64 __fastcall sub_1804255E0(__int64 a1, int a2, _QWORD *a3)
{
  _QWORD *v3; // rcx
  __int128 *v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  v3 = (_QWORD *)(a1 + 80);
  if ( !*v3 )
    return 2147549183LL;
  v5 = (__int128 *)&rpkey;
  if ( !a2 )
    v5 = &xmmword_180626868;
  v6 = *v5;
  v8 = *((_DWORD *)v5 + 4);
  v7 = v6;
  return sub_180205848(v3, &v7, a3);
}
