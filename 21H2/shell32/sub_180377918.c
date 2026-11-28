/*
 * XREFs of sub_180377918 @ 0x180377918
 * Callers:
 *     sub_180378FC0 @ 0x180378FC0 (sub_180378FC0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803779F4 @ 0x1803779F4 (sub_1803779F4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180377918(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = sub_180114470(0x78uLL);
  v5 = v4;
  if ( v4 )
  {
    sub_1803779F4(v4);
    *v5 = &off_1805E1690;
    v5[2] = off_1805E15D0;
    v5[10] = off_1805E1650;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v5 + 8LL))(v5);
    v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v5)(v5, a1, a2);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v6;
}
