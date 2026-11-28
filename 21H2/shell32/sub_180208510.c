/*
 * XREFs of sub_180208510 @ 0x180208510
 * Callers:
 *     sub_18008AA6C @ 0x18008AA6C (sub_18008AA6C.c)
 *     sub_180208BE0 @ 0x180208BE0 (sub_180208BE0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180103A60 @ 0x180103A60 (sub_180103A60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180208510(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v6; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // edi

  v6 = sub_1800B8AC0(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = 0;
    *v6 = off_1805D66F8;
    v6[2] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_1805D0200, a2, a3);
    sub_180103A60(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
