/*
 * XREFs of sub_18013BF0C @ 0x18013BF0C
 * Callers:
 *     sub_180147038 @ 0x180147038 (sub_180147038.c)
 * Callees:
 *     sub_18013D918 @ 0x18013D918 (sub_18013D918.c)
 *     sub_180146690 @ 0x180146690 (sub_180146690.c)
 *     sub_180147EF0 @ 0x180147EF0 (sub_180147EF0.c)
 */

__int64 __fastcall sub_18013BF0C(__int64 a1, __int64 a2)
{
  char v2; // r8
  _BYTE *v4; // rdi
  __int64 v5; // rdx

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v2;
  v4 = *(_BYTE **)(a2 + 16);
  if ( (unsigned __int8)sub_180147EF0() )
  {
    LOBYTE(v5) = 12;
    sub_180146690(a1, v5, 2147944029LL);
    sub_18013D918(*(_QWORD *)a1, v4);
  }
  else
  {
    *v4 = 0;
  }
  return a1;
}
