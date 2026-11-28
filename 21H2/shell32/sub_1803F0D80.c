/*
 * XREFs of sub_1803F0D80 @ 0x1803F0D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803EE6B4 @ 0x1803EE6B4 (sub_1803EE6B4.c)
 *     sub_1803EF000 @ 0x1803EF000 (sub_1803EF000.c)
 *     sub_1803EF070 @ 0x1803EF070 (sub_1803EF070.c)
 */

__int64 __fastcall sub_1803F0D80(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  struct Concurrency::details::IThreadProxyFactory *v7; // rdx
  void *v8; // r8
  void *v9; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x138uLL);
  if ( v6 )
    v9 = (void *)sub_1803EE6B4((__int64)v6, v7, v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v5 = sub_1803EF000(v9, a2, a3);
    sub_1803EF070((volatile signed __int32 *)v9);
  }
  return v5;
}
