/*
 * XREFs of SHELL32_912 @ 0x1802713D0
 * Callers:
 *     sub_1802189E4 @ 0x1802189E4 (sub_1802189E4.c)
 *     sub_1802703DC @ 0x1802703DC (sub_1802703DC.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180269664 @ 0x180269664 (sub_180269664.c)
 */

__int64 __fastcall SHELL32_912(unsigned int a1, __int64 a2, WCHAR *a3, __int64 a4, _QWORD *a5)
{
  int v9; // edi
  _QWORD *v10; // rax
  __int64 v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = sub_1800B8AC0(0x50uLL);
  v11 = (__int64)v10;
  if ( v10 )
  {
    v10[2] = 0LL;
    *((_DWORD *)v10 + 11) = 0;
    v10[9] = 0LL;
    v10[2] = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    *((_DWORD *)v10 + 7) = 0;
    v10[4] = 0LL;
    v10[6] = 0LL;
    v10[7] = 0LL;
    v10[8] = 0LL;
    *((_DWORD *)v10 + 10) = 1;
    *v10 = off_1805D7F30;
    v10[1] = off_1805D7F88;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = sub_180269664(v11, a1, a2, a3);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
