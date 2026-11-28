/*
 * XREFs of sub_18008599C @ 0x18008599C
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_1802A7F78 @ 0x1802A7F78 (sub_1802A7F78.c)
 *     sub_1805493A0 @ 0x1805493A0 (sub_1805493A0.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 */

void __fastcall sub_18008599C(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+20h] [rbp-18h] BYREF

  sub_18003C710(a1, &v6);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD **)(sub_180085A34(v3, sub_18006BDE0) + 8);
  if ( *v4 > 5u && (unsigned __int8)sub_180088F14(v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = v6;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
