/*
 * XREFs of ?WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@G@Z @ 0x69C82682
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7E1C4 (-AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 * Callees:
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@@Z @ 0x69C824FC (-WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@@Z.c)
 */

HRESULT __thiscall ATL::CComVariant::WriteToStream(IPersistStream *this, struct IStream *a2, VARTYPE vt)
{
  HRESULT v3; // edi
  VARIANTARG pvargDest; // [esp+10h] [ebp-20h] BYREF
  int v6; // [esp+2Ch] [ebp-4h]

  if ( !vt || vt == LOWORD(this->__vftable) )
    return ATL::CComVariant::WriteToStream(this, a2);
  memset(&pvargDest, 0, sizeof(pvargDest));
  v6 = 0;
  v3 = VariantChangeType(&pvargDest, (const VARIANTARG *)this, 0, vt);
  if ( v3 >= 0 )
    v3 = ATL::CComVariant::WriteToStream((IPersistStream *)&pvargDest, a2);
  ATL::CComVariant::Clear(&pvargDest);
  return v3;
}
