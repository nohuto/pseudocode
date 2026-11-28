/*
 * XREFs of _GetSearchDepth@8 @ 0x699115B0
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AAEXH@Z @ 0x698EEF64 (-_OnDelayedFilterContents@CDefView@@AAEXH@Z.c)
 *     ?_ApplySettings@CDefView@@AAEXHH@Z @ 0x6991135D (-_ApplySettings@CDefView@@AAEXHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 */

HRESULT __fastcall GetSearchDepth(IUnknown *punk, INT *a2)
{
  HRESULT v3; // edi
  INT value; // [esp+8h] [ebp-8h] BYREF
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF

  ppvOut = 0;
  *a2 = 0;
  v3 = IUnknown_QueryService(
         punk,
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v3 >= 0 )
  {
    if ( PSPropertyBag_ReadInt((IPropertyBag *)ppvOut, L"SearchDepth", &value) >= 0 )
      *a2 = value;
    else
      *a2 = 2;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  return v3;
}
