/*
 * XREFs of WfpAleQueryStatistics @ 0x1C013F9E0
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00870D0 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  _OWORD *v1; // rcx
  __int64 result; // rax

  a1[4] = dword_1C02075B8;
  a1[5] = dword_1C02075B4;
  a1[6] = dword_1C02075D0;
  a1[7] = dword_1C02075CC;
  a1[12] = dword_1C02075C4 + dword_1C02075BC;
  a1[13] = dword_1C02075C0 + dword_1C02075C8;
  a1[8] = dword_1C02075DC;
  a1[9] = dword_1C02075D8;
  a1[10] = dword_1C02075F4;
  a1[11] = dword_1C02075F0;
  a1[14] = dword_1C02075E8 + dword_1C02075E0;
  a1[15] = dword_1C02075EC + dword_1C02075E4;
  v1 = a1 + 16;
  *v1 = unk_1C02075F8;
  v1[1] = *((_OWORD *)&unk_1C02075F8 + 1);
  v1[2] = *((_OWORD *)&unk_1C02075F8 + 2);
  v1[3] = *((_OWORD *)&unk_1C02075F8 + 3);
  v1[4] = *((_OWORD *)&unk_1C02075F8 + 4);
  v1[5] = *((_OWORD *)&unk_1C02075F8 + 5);
  v1[6] = *((_OWORD *)&unk_1C02075F8 + 6);
  v1 += 8;
  *(v1 - 1) = *((_OWORD *)&unk_1C02075F8 + 7);
  *v1 = *((_OWORD *)&unk_1C02075F8 + 8);
  v1[1] = *((_OWORD *)&unk_1C02075F8 + 9);
  v1[2] = *((_OWORD *)&unk_1C02075F8 + 10);
  v1[3] = *((_OWORD *)&unk_1C02075F8 + 11);
  result = 0LL;
  v1[4] = *((_OWORD *)&unk_1C02075F8 + 12);
  return result;
}
