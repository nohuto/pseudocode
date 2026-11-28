/*
 * XREFs of sub_1804BDD08 @ 0x1804BDD08
 * Callers:
 *     sub_1803DA500 @ 0x1803DA500 (sub_1803DA500.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804BDD08(__int64 a1, int a2, char a3, __int64 a4, __int64 a5)
{
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  int v11; // edi

  v9 = sub_1800B8AC0(0x480uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[4] = 1;
    *(_QWORD *)v9 = off_1805EF7B0;
    *((_QWORD *)v9 + 1) = off_1805DA508;
    v9[284] = -1;
    v9[285] = -1;
    *((_QWORD *)v9 + 141) = 0LL;
    *((_BYTE *)v9 + 1144) = 0;
    *((_WORD *)v9 + 10) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 1144) = a3;
    v10[284] = a2;
    v11 = sub_180092E30((_WORD *)v10 + 10, 554LL, a1);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, __int64))v10)(v10, a4, a5);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
