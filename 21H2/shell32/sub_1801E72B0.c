/*
 * XREFs of sub_1801E72B0 @ 0x1801E72B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012020 @ 0x180012020 (sub_180012020.c)
 *     sub_180020160 @ 0x180020160 (sub_180020160.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1801E22E0 @ 0x1801E22E0 (sub_1801E22E0.c)
 */

__int64 __fastcall sub_1801E72B0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  Concurrency::details::MultiWaitBlock *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // r9d
  Concurrency::details::MultiWaitBlock *v10; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (Concurrency::details::MultiWaitBlock *)sub_1800B8AC0(0x180uLL);
  if ( v6 )
    v10 = sub_1801E22E0(v6, v7, v8, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v5 = sub_180012020((__int64)v10, a2, a3);
    sub_180020160((volatile signed __int32 *)v10);
  }
  return v5;
}
