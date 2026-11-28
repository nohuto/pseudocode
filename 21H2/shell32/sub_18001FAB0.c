/*
 * XREFs of sub_18001FAB0 @ 0x18001FAB0
 * Callers:
 *     sub_18001FA90 @ 0x18001FA90 (sub_18001FA90.c)
 * Callees:
 *     sub_18002BE78 @ 0x18002BE78 (sub_18002BE78.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_18001FAB0(__int64 a1, IUnknown *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rbx

  if ( *(_DWORD *)(a1 + 56) )
    return 2147680512LL;
  v3 = a1 - 24;
  v4 = sub_1800B8AC0(0x238uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 16) = v3;
    *(_QWORD *)v4 = off_1805BDF40;
    *(_DWORD *)(v4 + 24) = 1;
    *(_DWORD *)(v4 + 560) = 1;
    IUnknown_Set((IUnknown **)(v4 + 8), a2);
  }
  else
  {
    v5 = 0LL;
  }
  return sub_18002BE78(v3, v5);
}
