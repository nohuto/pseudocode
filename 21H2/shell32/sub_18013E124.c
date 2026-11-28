/*
 * XREFs of sub_18013E124 @ 0x18013E124
 * Callers:
 *     sub_180147038 @ 0x180147038 (sub_180147038.c)
 * Callees:
 *     sub_18013D918 @ 0x18013D918 (sub_18013D918.c)
 *     sub_180146690 @ 0x180146690 (sub_180146690.c)
 *     sub_1801466CC @ 0x1801466CC (sub_1801466CC.c)
 *     sub_180147EF0 @ 0x180147EF0 (sub_180147EF0.c)
 *     sub_180148690 @ 0x180148690 (sub_180148690.c)
 */

__int64 __fastcall sub_18013E124(__int64 *a1, unsigned __int8 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int16 v8; // ax
  unsigned __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rcx
  _BYTE *v12; // rdx
  __int64 v13; // r14
  unsigned __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int8 v17; // [rsp+38h] [rbp+10h] BYREF

  v17 = a2;
  result = sub_180147EF0();
  if ( (_BYTE)result )
  {
    LOBYTE(v6) = 23;
    sub_180146690(a1, v6, 2147944029LL);
    v7 = *a1;
    v17 = 0;
    sub_18013D918(v7, &v17);
    if ( v17 > 1u )
    {
      v8 = sub_180148690(a1);
      v9 = a3[1];
      v10 = v8 - 1;
      v11 = *a1;
      v12 = (_BYTE *)*a3;
      v13 = v10;
      if ( v10 >= v9 )
      {
        v14 = v9 - 1;
        sub_1801466CC(v11, v12, v14);
        result = *a3;
        *(_BYTE *)(v14 + *a3) = 0;
        v15 = *a1;
        v16 = v13 - v14 + *(_QWORD *)(*a1 + 8);
        if ( v16 > *(_QWORD *)(*a1 + 16) )
          *(_BYTE *)(v15 + 24) = 1;
        else
          *(_QWORD *)(v15 + 8) = v16;
      }
      else
      {
        sub_1801466CC(v11, v12, v10);
        result = *a3;
        *(_BYTE *)(v13 + *a3) = 0;
      }
    }
    else
    {
      result = *a3;
      *(_BYTE *)*a3 = 0;
    }
  }
  return result;
}
