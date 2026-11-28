/*
 * XREFs of sub_180021564 @ 0x180021564
 * Callers:
 *     sub_180020FA0 @ 0x180020FA0 (sub_180020FA0.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_1800D74D8 @ 0x1800D74D8 (sub_1800D74D8.c)
 */

HRESULT __fastcall sub_180021564(__int64 a1, IUnknown *a2, __int64 a3, unsigned __int16 a4)
{
  int v7; // eax
  int v8; // r8d

  sub_1800593E8(a1 + 8, a3);
  *(_DWORD *)(a1 + 16) = a4;
  v7 = SHCORE_190(&qword_1806254C0);
  if ( v7 == 1 )
  {
    v8 = 131074;
    goto LABEL_8;
  }
  if ( v7 == 2 )
  {
    v8 = 131073;
LABEL_8:
    *(_DWORD *)(a1 + 20) = v8;
    goto LABEL_5;
  }
  sub_1800D74D8(a2);
  *(_DWORD *)(a1 + 20) = 2;
  v8 = *(_DWORD *)(a1 + 16);
  if ( !(_WORD)v8 )
    v8 = 2;
LABEL_5:
  *(_DWORD *)(a1 + 24) = v8;
  return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, v8 & 1);
}
