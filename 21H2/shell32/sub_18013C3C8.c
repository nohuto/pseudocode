/*
 * XREFs of sub_18013C3C8 @ 0x18013C3C8
 * Callers:
 *     sub_180147038 @ 0x180147038 (sub_180147038.c)
 * Callees:
 *     sub_180146690 @ 0x180146690 (sub_180146690.c)
 *     sub_1801466CC @ 0x1801466CC (sub_1801466CC.c)
 *     sub_180147EF0 @ 0x180147EF0 (sub_180147EF0.c)
 */

__int64 __fastcall sub_18013C3C8(__int64 a1, __int64 a2)
{
  char v2; // r8
  _QWORD *v4; // rdi
  __int64 v5; // rdx

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v2;
  v4 = *(_QWORD **)(a2 + 16);
  if ( (unsigned __int8)sub_180147EF0() )
  {
    LOBYTE(v5) = 20;
    sub_180146690(a1, v5, 2147944029LL);
    sub_1801466CC(*(_QWORD *)a1, v4, 8LL);
  }
  else
  {
    *v4 = 0LL;
  }
  return a1;
}
