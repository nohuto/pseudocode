/*
 * XREFs of sub_180022CE8 @ 0x180022CE8
 * Callers:
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1801EDCCC @ 0x1801EDCCC (sub_1801EDCCC.c)
 */

HRESULT __fastcall sub_180022CE8(__int64 a1, const IID *a2, IUnknown *a3, int a4)
{
  DWORD CurrentThreadId; // eax
  __int64 v9; // rdx

  CurrentThreadId = GetCurrentThreadId();
  *(_DWORD *)(a1 + 24) = a4;
  *(_DWORD *)(a1 + 40) = CurrentThreadId;
  if ( a4 == 2 )
    return sub_1801EDCCC(a1 + 32, v9, a2, a3);
  sub_180018090((__int64 *)(a1 + 16));
  return CoMarshalInterThreadInterfaceInStream(a2, a3, (LPSTREAM *)(a1 + 16));
}
