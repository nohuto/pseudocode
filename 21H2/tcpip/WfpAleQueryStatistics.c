/*
 * XREFs of WfpAleQueryStatistics @ 0x1C0141220
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0088620 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  _OWORD *v1; // rcx
  __int64 result; // rax

  a1[4] = dword_1C02086F8;
  a1[5] = dword_1C02086F4;
  a1[6] = dword_1C0208710;
  a1[7] = dword_1C020870C;
  a1[12] = dword_1C0208704 + dword_1C02086FC;
  a1[13] = dword_1C0208700 + dword_1C0208708;
  a1[8] = dword_1C020871C;
  a1[9] = dword_1C0208718;
  a1[10] = dword_1C0208734;
  a1[11] = dword_1C0208730;
  a1[14] = dword_1C0208728 + dword_1C0208720;
  a1[15] = dword_1C020872C + dword_1C0208724;
  v1 = a1 + 16;
  *v1 = unk_1C0208738;
  v1[1] = *((_OWORD *)&unk_1C0208738 + 1);
  v1[2] = *((_OWORD *)&unk_1C0208738 + 2);
  v1[3] = *((_OWORD *)&unk_1C0208738 + 3);
  v1[4] = *((_OWORD *)&unk_1C0208738 + 4);
  v1[5] = *((_OWORD *)&unk_1C0208738 + 5);
  v1[6] = *((_OWORD *)&unk_1C0208738 + 6);
  v1 += 8;
  *(v1 - 1) = *((_OWORD *)&unk_1C0208738 + 7);
  *v1 = *((_OWORD *)&unk_1C0208738 + 8);
  v1[1] = *((_OWORD *)&unk_1C0208738 + 9);
  v1[2] = *((_OWORD *)&unk_1C0208738 + 10);
  v1[3] = *((_OWORD *)&unk_1C0208738 + 11);
  result = 0LL;
  v1[4] = *((_OWORD *)&unk_1C0208738 + 12);
  return result;
}
