/*
 * XREFs of sub_180438530 @ 0x180438530
 * Callers:
 *     sub_180438B00 @ 0x180438B00 (sub_180438B00.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180438F30 @ 0x180438F30 (sub_180438F30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180438530(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = &off_1805E9790;
    *((_DWORD *)v6 + 2) = 1;
    v6[2] = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D25D8, &stru_1806362C0, a3);
    sub_180438F30(v7);
  }
  return v5;
}
