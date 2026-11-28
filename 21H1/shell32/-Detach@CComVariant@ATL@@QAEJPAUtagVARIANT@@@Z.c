/*
 * XREFs of ?Detach@CComVariant@ATL@@QAEJPAUtagVARIANT@@@Z @ 0x698AEBF4
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630 (-GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall ATL::CComVariant::Detach(struct tagVARIANT *this, struct tagVARIANT *pvarg)
{
  HRESULT result; // eax

  if ( !pvarg )
    return -2147467261;
  result = VariantClear(pvarg);
  if ( result >= 0 )
  {
    result = 0;
    *pvarg = *this;
    this->vt = 0;
  }
  return result;
}
