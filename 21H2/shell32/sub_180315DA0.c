/*
 * XREFs of sub_180315DA0 @ 0x180315DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012020 @ 0x180012020 (sub_180012020.c)
 *     sub_180020160 @ 0x180020160 (sub_180020160.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803108B0 @ 0x1803108B0 (sub_1803108B0.c)
 */

__int64 __fastcall sub_180315DA0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  Concurrency::details::MultiWaitBlock *v6; // rax
  Concurrency::details::MultiWaitBlock *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // r9d
  Concurrency::details::MultiWaitBlock *v11; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (Concurrency::details::MultiWaitBlock *)sub_1800B8AC0(0x178uLL);
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, 0x178uLL);
    v11 = sub_1803108B0(v7, v8, v9, v10);
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v5 = sub_180012020((__int64)v11, a2, a3);
    sub_180020160((volatile signed __int32 *)v11);
  }
  return v5;
}
