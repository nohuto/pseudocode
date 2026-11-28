/*
 * XREFs of WfpAleQueryStatistics @ 0x1C01414B4
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C007E420 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  _OWORD *v1; // rcx
  __int64 result; // rax

  a1[4] = dword_1C02072E8;
  a1[5] = dword_1C02072E4;
  a1[6] = dword_1C0207300;
  a1[7] = dword_1C02072FC;
  a1[12] = dword_1C02072F4 + dword_1C02072EC;
  a1[13] = dword_1C02072F0 + dword_1C02072F8;
  a1[8] = dword_1C020730C;
  a1[9] = dword_1C0207308;
  a1[10] = dword_1C0207324;
  a1[11] = dword_1C0207320;
  a1[14] = dword_1C0207318 + dword_1C0207310;
  a1[15] = dword_1C020731C + dword_1C0207314;
  v1 = a1 + 16;
  *v1 = unk_1C0207328;
  v1[1] = *((_OWORD *)&unk_1C0207328 + 1);
  v1[2] = *((_OWORD *)&unk_1C0207328 + 2);
  v1[3] = *((_OWORD *)&unk_1C0207328 + 3);
  v1[4] = *((_OWORD *)&unk_1C0207328 + 4);
  v1[5] = *((_OWORD *)&unk_1C0207328 + 5);
  v1[6] = *((_OWORD *)&unk_1C0207328 + 6);
  v1 += 8;
  *(v1 - 1) = *((_OWORD *)&unk_1C0207328 + 7);
  *v1 = *((_OWORD *)&unk_1C0207328 + 8);
  v1[1] = *((_OWORD *)&unk_1C0207328 + 9);
  v1[2] = *((_OWORD *)&unk_1C0207328 + 10);
  v1[3] = *((_OWORD *)&unk_1C0207328 + 11);
  result = 0LL;
  v1[4] = *((_OWORD *)&unk_1C0207328 + 12);
  return result;
}
