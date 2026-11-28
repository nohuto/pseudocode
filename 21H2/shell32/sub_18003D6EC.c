/*
 * XREFs of sub_18003D6EC @ 0x18003D6EC
 * Callers:
 *     sub_18003D634 @ 0x18003D634 (sub_18003D634.c)
 *     sub_18027C53C @ 0x18027C53C (sub_18027C53C.c)
 *     sub_18049A8B0 @ 0x18049A8B0 (sub_18049A8B0.c)
 * Callees:
 *     sub_180014DA4 @ 0x180014DA4 (sub_180014DA4.c)
 *     sub_18003D778 @ 0x18003D778 (sub_18003D778.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 */

void __fastcall sub_18003D6EC(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+20h] [rbp-18h] BYREF

  sub_180014DA4(a1, &v6);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD **)(sub_18003D778(v3, sub_18027BDA0) + 8);
  if ( *v4 > 5u && (unsigned __int8)sub_180088F14(v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = v6;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
