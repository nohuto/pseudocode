/*
 * XREFs of sub_180315E30 @ 0x180315E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020160 @ 0x180020160 (sub_180020160.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18031091C @ 0x18031091C (sub_18031091C.c)
 *     sub_180311AA0 @ 0x180311AA0 (sub_180311AA0.c)
 */

__int64 __fastcall sub_180315E30(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  Concurrency::details::MultiWaitBlock *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // r9d
  Concurrency::details::MultiWaitBlock *v10; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (Concurrency::details::MultiWaitBlock *)sub_1800B8AC0(0x178uLL);
  if ( v6 )
    v10 = sub_18031091C(v6, v7, v8, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v5 = sub_180311AA0(v10, a2, a3);
    sub_180020160((volatile signed __int32 *)v10);
  }
  return v5;
}
