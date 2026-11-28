/*
 * XREFs of sub_1802A0D10 @ 0x1802A0D10
 * Callers:
 *     sub_1802A3540 @ 0x1802A3540 (sub_1802A3540.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A2480 @ 0x1802A2480 (sub_1802A2480.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A0D10(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        void **ppv)
{
  _QWORD *v14; // rax
  void *v15; // rbx
  unsigned int v16; // edi

  *ppv = 0LL;
  v14 = sub_180114470(0x38uLL);
  v15 = v14;
  if ( v14 )
  {
    *v14 = off_1805C9ED0;
    *((_DWORD *)v14 + 2) = a1;
    *((_DWORD *)v14 + 3) = 1;
    v14[2] = a2;
    v14[3] = a3;
    *((_DWORD *)v14 + 8) = a4;
    *((_DWORD *)v14 + 9) = a5;
    *((_DWORD *)v14 + 10) = a6;
    *((_DWORD *)v14 + 11) = a7;
    *((_DWORD *)v14 + 12) = a8;
    *((_DWORD *)v14 + 13) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v15 = 0LL;
  }
  if ( v15 )
  {
    v16 = QISearch(v15, &stru_1805D0A70, &stru_180634E60, ppv);
    sub_1802A2480(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v16;
}
