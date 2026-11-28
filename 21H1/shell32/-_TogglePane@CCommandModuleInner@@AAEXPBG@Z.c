/*
 * XREFs of ?_TogglePane@CCommandModuleInner@@AAEXPBG@Z @ 0x69B61EA7
 * Callers:
 *     ?OnEvent@CCommandModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B61240 (-OnEvent@CCommandModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCommandModuleInner::_TogglePane(IUnknown **this, const unsigned __int16 *propName)
{
  BOOL v2; // ecx
  BOOL value; // [esp+4h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  ppvOut = 0;
  if ( IUnknown_QueryService(
         this[35],
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, propName, &value) >= 0 )
    {
      v2 = value;
    }
    else
    {
      v2 = 1;
      value = 1;
    }
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, propName, !v2);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
}
