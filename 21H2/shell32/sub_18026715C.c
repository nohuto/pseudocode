/*
 * XREFs of sub_18026715C @ 0x18026715C
 * Callers:
 *     sub_180266CD0 @ 0x180266CD0 (sub_180266CD0.c)
 *     sub_180267140 @ 0x180267140 (sub_180267140.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802606DC @ 0x1802606DC (sub_1802606DC.c)
 */

__int64 __fastcall sub_18026715C(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // edi
  _DWORD *v9; // rax
  _DWORD *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_180114470(0xA0uLL);
  v10 = v9;
  if ( v9 )
  {
    sub_1802606DC((__int64)v9, &xmmword_180625BC0, a1);
    v10[38] = a2;
    *((_QWORD *)v10 + 1) = off_1805D7770;
    *(_QWORD *)v10 = off_1805D79B0;
    *((_QWORD *)v10 + 2) = off_1805D76F8;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v10)(v10, a3, a4);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
