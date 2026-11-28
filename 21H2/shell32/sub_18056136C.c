/*
 * XREFs of sub_18056136C @ 0x18056136C
 * Callers:
 *     sub_180562DA4 @ 0x180562DA4 (sub_180562DA4.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180048510 @ 0x180048510 (sub_180048510.c)
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180565298 @ 0x180565298 (sub_180565298.c)
 *     sub_18057CE90 @ 0x18057CE90 (sub_18057CE90.c)
 */

__int64 __fastcall sub_18056136C(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6)
{
  int v6; // esi
  __int64 v7; // rbp
  __int64 *v11; // r15
  __int64 v12; // rsi
  __int64 i; // rbx
  __int64 v14; // rdx

  v6 = 0;
  v7 = a3;
  if ( *(_DWORD *)a4 == 2 )
  {
    *(_DWORD *)a4 = 0;
    v6 = 1;
  }
  sub_180048510((int *)a1, (__int64)sub_1804AD030, a4);
  v11 = (__int64 *)(a4 + 16);
  (***(void (__fastcall ****)(_QWORD, const IID *, __int64))(a4 + 8))(*(_QWORD *)(a4 + 8), &stru_18061F098, a4 + 16);
  if ( a2 )
  {
    sub_18057CE90(a1, a2, 3, (unsigned int)sub_1804AD030, (__int64)sub_180561200, a4);
    if ( (_DWORD)v7 != -1 )
      sub_18005D5B0(a1, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1805612A0, v7);
    if ( *(_DWORD *)a4 != 1 && !v6 )
    {
      *(_DWORD *)a4 = 1;
      sub_180048510((int *)a1, (__int64)sub_1804AD030, a4);
    }
    v12 = 0LL;
  }
  else
  {
    v12 = 1LL;
  }
  for ( i = *(_DWORD *)a1 - 1; i >= 0; --i )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * i);
    if ( (_DWORD)v7 == *(_DWORD *)(v14 + 8) || *(_DWORD *)(v14 + 8) == -1 || v12 )
      sub_180565298(a6, *(_QWORD *)v14);
  }
  sub_180034C40(v11);
  return sub_1804AD448(a1);
}
