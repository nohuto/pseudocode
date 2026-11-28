/*
 * XREFs of sub_18037785C @ 0x18037785C
 * Callers:
 *     sub_180378F90 @ 0x180378F90 (sub_180378F90.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803779F4 @ 0x1803779F4 (sub_1803779F4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18037785C(__int64 a1, _QWORD *a2)
{
  LPVOID v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = sub_180114470(0x78uLL);
  if ( v4 )
    v5 = sub_1803779F4(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v5)(v5, a1, a2);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
