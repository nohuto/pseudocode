/*
 * XREFs of sub_1802A0128 @ 0x1802A0128
 * Callers:
 *     sub_1802A1580 @ 0x1802A1580 (sub_1802A1580.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A0128(__int64 a1, _DWORD *a2, IID **a3)
{
  IID *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = (IID *)CoTaskMemAlloc(0x70uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = stru_18061F420;
  v5[1] = stru_18061F400;
  v5[2] = (IID)xmmword_18061F430;
  v5[3] = (IID)unk_18061F008;
  v5[4] = (IID)unk_180628F30;
  v5[5] = (IID)unk_18061F078;
  v5[6] = (IID)xmmword_180656C80;
  *a2 = 7;
  *a3 = v5;
  return 0LL;
}
