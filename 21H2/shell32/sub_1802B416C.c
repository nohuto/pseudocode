/*
 * XREFs of sub_1802B416C @ 0x1802B416C
 * Callers:
 *     sub_1802B4088 @ 0x1802B4088 (sub_1802B4088.c)
 *     sub_18046EF50 @ 0x18046EF50 (sub_18046EF50.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024E784 @ 0x18024E784 (sub_18024E784.c)
 */

__int64 __fastcall sub_1802B416C(LPCWSTR psz, int a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  int v10; // edi
  __int64 v11; // rdx

  *a5 = 0LL;
  v8 = sub_180114470(0x78uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    *((_DWORD *)v8 + 6) = 1;
    v8[4] = 0LL;
    v8[5] = 0LL;
    v8[6] = 0LL;
    v8[7] = 0LL;
    *((_BYTE *)v8 + 64) = 0;
    *((_DWORD *)v8 + 17) = 0;
    *v8 = &off_1805DA028;
    v8[2] = off_1805D9FE8;
    v8[9] = off_1805DA068;
    v8[10] = 0LL;
    v8[11] = 0LL;
    *((_DWORD *)v8 + 24) = a2;
    *((_DWORD *)v8 + 25) = 0;
    *((_BYTE *)v8 + 104) = 0;
    *((_DWORD *)v8 + 27) = a3;
    v8[14] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = SHStrDupW(psz, (LPWSTR *)v9 + 10);
    if ( v10 >= 0 && (v9[12] & 0x10) == 0 )
      v10 = sub_18024E784((__int64)psz, v11, (char **)v9 + 11);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v9)(v9, &stru_180634110, a5);
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
