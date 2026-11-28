/*
 * XREFs of sub_18043D1E0 @ 0x18043D1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180030E40 @ 0x180030E40 (sub_180030E40.c)
 *     sub_1800311B0 @ 0x1800311B0 (sub_1800311B0.c)
 *     sub_180031210 @ 0x180031210 (sub_180031210.c)
 *     sub_1801EF3E0 @ 0x1801EF3E0 (sub_1801EF3E0.c)
 *     sub_18043F1B4 @ 0x18043F1B4 (sub_18043F1B4.c)
 *     sub_18044ADD0 @ 0x18044ADD0 (sub_18044ADD0.c)
 *     sub_18044AE20 @ 0x18044AE20 (sub_18044AE20.c)
 *     sub_18044AE70 @ 0x18044AE70 (sub_18044AE70.c)
 */

__int64 __fastcall sub_18043D1E0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = sub_1801EF3E0(a2, (__int64)&unk_18066BD80, &v9);
  if ( v3 < 0 )
    return (unsigned int)v3;
  switch ( v9 )
  {
    case 1:
      v7 = sub_1800311B0();
      v3 = sub_18044AE20(v7 == 0);
      if ( v3 < 0 )
        return (unsigned int)v3;
      v6 = 1LL;
      return (unsigned int)sub_18043F1B4(*(_QWORD *)(a1 + 16), v6);
    case 2:
      v5 = sub_180031210();
      v3 = sub_18044ADD0(v5 == 0);
      if ( v3 < 0 )
        return (unsigned int)v3;
      v6 = 2LL;
      return (unsigned int)sub_18043F1B4(*(_QWORD *)(a1 + 16), v6);
    case 3:
      if ( (unsigned int)sub_180030E40() )
      {
        v4 = 0LL;
        *(_BYTE *)(*(_QWORD *)(a1 + 16) + 536LL) = 1;
      }
      else
      {
        v4 = 1LL;
      }
      v3 = sub_18044AE70(v4);
      if ( v3 >= 0 )
        sub_18043F1B4(*(_QWORD *)(a1 + 16), 1LL);
      break;
  }
  return (unsigned int)v3;
}
