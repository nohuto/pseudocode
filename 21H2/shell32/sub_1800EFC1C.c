/*
 * XREFs of sub_1800EFC1C @ 0x1800EFC1C
 * Callers:
 *     SHGetStockIconInfo @ 0x1800EFB20 (SHGetStockIconInfo.c)
 *     sub_1801076A8 @ 0x1801076A8 (sub_1801076A8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EFC1C(__int64 *a1, int a2, _DWORD *a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  unsigned int v8; // r11d
  __int64 v9; // rcx
  unsigned int v10; // edx

  v4 = 0;
  v8 = 0;
  if ( (a2 & 0x8020) != 0 )
    v8 = *((_DWORD *)a1 + 2) << 8;
  *a4 = 0LL;
  v9 = *a1;
  v10 = v8 | 4;
  if ( (a2 & 0x10000) == 0 )
    v10 = v8;
  if ( v9 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 80LL))(v9, (unsigned int)*a3, v10);
  }
  else if ( (v10 & 0x100) != 0 )
  {
    v4 = -2147467259;
  }
  if ( (a2 & 0x40) != 0 )
    *a3 |= *((_DWORD *)a1 + 2) << 24;
  return v4;
}
