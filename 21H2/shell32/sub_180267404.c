/*
 * XREFs of sub_180267404 @ 0x180267404
 * Callers:
 *     sub_18026239C @ 0x18026239C (sub_18026239C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802606DC @ 0x1802606DC (sub_1802606DC.c)
 */

__int64 __fastcall sub_180267404(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_180114470(0x98uLL);
  v6 = v5;
  if ( v5 )
  {
    sub_1802606DC((__int64)v5, &xmmword_180677E38, (__int64)&qword_180626118);
    v6[1] = off_1805D7770;
    *v6 = off_1805D7818;
    v6[2] = off_1805D76F8;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v6)(v6, a1, a2);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  return v4;
}
