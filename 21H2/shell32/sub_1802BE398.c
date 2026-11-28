/*
 * XREFs of sub_1802BE398 @ 0x1802BE398
 * Callers:
 *     sub_1802C1B20 @ 0x1802C1B20 (sub_1802C1B20.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1802BE640 @ 0x1802BE640 (sub_1802BE640.c)
 *     sub_1802C59AC @ 0x1802C59AC (sub_1802C59AC.c)
 */

char __fastcall sub_1802BE398(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rcx
  int v8; // ecx
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v6 = sub_1802C59AC(a1, sub_1802BDFD0);
  v7 = *(_DWORD **)(v6 + 8);
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = sub_180088F14((__int64)v7, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v12 = *a3;
      v10 = *a2;
      v11 = *a1;
      LOBYTE(v6) = sub_1802BE640(v8, (int)&dword_18063F629, (__int64)&v11, (__int64)&v10, (__int64)&v12);
    }
  }
  return v6;
}
