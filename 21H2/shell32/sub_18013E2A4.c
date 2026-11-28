/*
 * XREFs of sub_18013E2A4 @ 0x18013E2A4
 * Callers:
 *     sub_18013DB74 @ 0x18013DB74 (sub_18013DB74.c)
 * Callees:
 *     sub_18013D918 @ 0x18013D918 (sub_18013D918.c)
 *     sub_180146690 @ 0x180146690 (sub_180146690.c)
 *     sub_1801466CC @ 0x1801466CC (sub_1801466CC.c)
 *     sub_180147EF0 @ 0x180147EF0 (sub_180147EF0.c)
 *     sub_180148690 @ 0x180148690 (sub_180148690.c)
 *     sub_1801E02AC @ 0x1801E02AC (sub_1801E02AC.c)
 */

__int64 __fastcall sub_18013E2A4(__int64 *a1, char a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  if ( *(_BYTE *)(a3 + 16) )
  {
    v8 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 || (v9 = *(_QWORD *)(a3 + 8)) == 0 )
      sub_1801E02AC();
    sub_1801466CC(*a1, v8, 2 * v9 - 2);
    result = *(_QWORD *)a3;
    *(_WORD *)(*(_QWORD *)a3 + 2LL * *(_QWORD *)(a3 + 8) - 2) = 0;
  }
  else
  {
    *(_BYTE *)(a3 + 16) = 1;
    result = sub_180147EF0();
    if ( (_BYTE)result )
    {
      LOBYTE(v6) = 24;
      sub_180146690(a1, v6, 2147944029LL);
      v7 = *a1;
      v10 = 0;
      sub_18013D918(v7, &v10);
      result = sub_180148690(a1);
      *(_QWORD *)(a3 + 8) = (unsigned __int16)result;
    }
  }
  return result;
}
