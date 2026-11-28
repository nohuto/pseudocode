/*
 * XREFs of ?v_OnOpen@CMenuSFToolbar@@MAEJHH@Z @ 0x69CE6E20
 * Callers:
 *     <none>
 * Callees:
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?v_OnOpen@CSFToolbar@@MAEJHH@Z @ 0x69CDB370 (-v_OnOpen@CSFToolbar@@MAEJHH@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 */

HRESULT __thiscall CMenuSFToolbar::v_OnOpen(CMenuSFToolbar *this, unsigned int a2, unsigned int a3)
{
  HRESULT v3; // esi
  struct IBDATA *v4; // eax
  IBDATA *v5; // ebx
  unsigned __int16 **v6; // ecx
  unsigned __int16 *v7; // ecx
  char *v8; // edi

  v3 = -2147467259;
  v4 = CSFToolbar::_IDToPibData(this, a2, 0);
  v5 = v4;
  if ( v4 )
  {
    v6 = (unsigned __int16 **)*((_DWORD *)v4 + 4);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    if ( v7 )
      v8 = ILCloneCB(*v7, v7, -2147467259);
    else
      v8 = 0;
    if ( v8 )
    {
      v3 = CMenuSFToolbar::CallCB(this, (const struct _ITEMID_CHILD *)v8, 0x45u, a3, 0);
      CoTaskMemFree(v8);
    }
    IBDATA::Release(v5);
    if ( v3 == 1 )
      return CSFToolbar::v_OnOpen((IUnknown **)this, a2, a3);
  }
  return v3;
}
