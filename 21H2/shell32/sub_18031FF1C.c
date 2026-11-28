/*
 * XREFs of sub_18031FF1C @ 0x18031FF1C
 * Callers:
 *     sub_180322098 @ 0x180322098 (sub_180322098.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180320370 @ 0x180320370 (sub_180320370.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031FF1C(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180114470(0x70uLL);
  v6 = v5;
  if ( v5 )
  {
    sub_180320370(v5, a1, 0LL);
    *v6 = off_1805DDCE0;
    v6[2] = off_1805DDC60;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v6 + 8LL))(v6);
    v7 = (*(__int64 (__fastcall **)(_QWORD *, IID *, _QWORD *))*v6)(v6, &stru_18061F7A8, a3);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  return v7;
}
