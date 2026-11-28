/*
 * XREFs of sub_180512DE4 @ 0x180512DE4
 * Callers:
 *     sub_180512A1C @ 0x180512A1C (sub_180512A1C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180512DE4(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  v4 = 0;
  *a2 = 0LL;
  v5 = sub_180114470(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    *((_DWORD *)v5 + 6) = 1;
    *v5 = off_1805F1C98;
    v5[2] = off_1805F1B80;
    v5[4] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    *a2 = v6;
  else
    return (unsigned int)-2147024882;
  return v4;
}
