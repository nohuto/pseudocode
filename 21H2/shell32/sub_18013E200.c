/*
 * XREFs of sub_18013E200 @ 0x18013E200
 * Callers:
 *     sub_18013DAD4 @ 0x18013DAD4 (sub_18013DAD4.c)
 * Callees:
 *     sub_18013D918 @ 0x18013D918 (sub_18013D918.c)
 *     sub_180146690 @ 0x180146690 (sub_180146690.c)
 *     sub_1801466CC @ 0x1801466CC (sub_1801466CC.c)
 *     sub_180147EF0 @ 0x180147EF0 (sub_180147EF0.c)
 *     sub_180148690 @ 0x180148690 (sub_180148690.c)
 *     sub_1801E02AC @ 0x1801E02AC (sub_1801E02AC.c)
 */

__int64 __fastcall sub_18013E200(__int64 *a1, char a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  if ( *((_BYTE *)a3 + 16) )
  {
    v8 = *a3;
    if ( !*a3 || (v9 = a3[1]) == 0 )
      sub_1801E02AC();
    sub_1801466CC(*a1, v8, v9 - 1);
    result = a3[1];
    *(_BYTE *)(*a3 + result - 1) = 0;
  }
  else
  {
    *((_BYTE *)a3 + 16) = 1;
    result = sub_180147EF0();
    if ( (_BYTE)result )
    {
      LOBYTE(v6) = 23;
      sub_180146690(a1, v6, 2147944029LL);
      v7 = *a1;
      v10 = 0;
      sub_18013D918(v7, &v10);
      result = sub_180148690(a1);
      a3[1] = (unsigned __int16)result;
    }
  }
  return result;
}
