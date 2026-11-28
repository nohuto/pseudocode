/*
 * XREFs of sub_180103598 @ 0x180103598
 * Callers:
 *     sub_180103504 @ 0x180103504 (sub_180103504.c)
 *     sub_180272560 @ 0x180272560 (sub_180272560.c)
 *     sub_180284EF8 @ 0x180284EF8 (sub_180284EF8.c)
 *     sub_1803F22A0 @ 0x1803F22A0 (sub_1803F22A0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180103650 @ 0x180103650 (sub_180103650.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180103598(__int64 a1, void **a2)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  v4 = sub_1800B8AC0(0x18uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 0;
    *v4 = off_1805C39F0;
    v4[2] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805C39D0, &stru_1806230E0, a2);
  }
  else
  {
    *a2 = 0LL;
    v6 = -2147024882;
  }
  if ( v5 )
    sub_180103650(v5);
  return v6;
}
