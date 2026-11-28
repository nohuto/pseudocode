/*
 * XREFs of sub_1802711C0 @ 0x1802711C0
 * Callers:
 *     sub_180217F80 @ 0x180217F80 (sub_180217F80.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802694BC @ 0x1802694BC (sub_1802694BC.c)
 */

__int64 __fastcall sub_1802711C0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v8; // edi
  _QWORD *v9; // rax
  __int64 v10; // rbx

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = sub_1800B8AC0(0x50uLL);
  v10 = (__int64)v9;
  if ( v9 )
  {
    v9[2] = 0LL;
    *((_DWORD *)v9 + 11) = 0;
    v9[9] = 0LL;
    v9[2] = 0LL;
    *((_DWORD *)v9 + 6) = 0;
    *((_DWORD *)v9 + 7) = 0;
    v9[4] = 0LL;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
    *((_DWORD *)v9 + 10) = 1;
    *v9 = off_1805D7FB8;
    v9[1] = off_1805D8010;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_1802694BC(v10, a1, a2, a3);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v10)(v10, &unk_180650890, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
