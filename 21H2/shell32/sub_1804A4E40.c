/*
 * XREFs of sub_1804A4E40 @ 0x1804A4E40
 * Callers:
 *     sub_1804A2C80 @ 0x1804A2C80 (sub_1804A2C80.c)
 *     sub_1804A452C @ 0x1804A452C (sub_1804A452C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A32A0 @ 0x1804A32A0 (sub_1804A32A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A4E40(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  v6 = -2147024882;
  v7 = sub_180114470(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *v7 = &off_1805CEB38;
    *((_DWORD *)v7 + 2) = 1;
    v7[2] = a1;
    *((_DWORD *)v7 + 6) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805D29F0, a2, a3);
    sub_1804A32A0((volatile signed __int32 *)v8);
  }
  return v6;
}
