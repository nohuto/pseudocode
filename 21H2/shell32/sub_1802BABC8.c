/*
 * XREFs of sub_1802BABC8 @ 0x1802BABC8
 * Callers:
 *     sub_1802BD004 @ 0x1802BD004 (sub_1802BD004.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BC4B0 @ 0x1802BC4B0 (sub_1802BC4B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BABC8(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  _QWORD *v7; // rax
  void *v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  v7 = sub_180114470(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *v7 = &off_1805DA6D8;
    *((_DWORD *)v7 + 2) = 1;
    v7[2] = a1;
    v7[3] = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[3] + 8LL))(v7[3]);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = QISearch(v8, &stru_1805D0EC0, &stru_180635670, a4);
    sub_1802BC4B0(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
