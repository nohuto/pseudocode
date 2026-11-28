/*
 * XREFs of ?v_CallCBItem@CMenuSFToolbar@@MAEJHIIJ@Z @ 0x69CE6150
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 */

HRESULT __thiscall CMenuSFToolbar::v_CallCBItem(
        CMenuSFToolbar *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  const struct _ITEMID_CHILD *v5; // esi
  struct IBDATA *v7; // eax
  const struct _ITEMID_CHILD **v8; // ecx

  v5 = 0;
  if ( a3 == 50 )
  {
    if ( (*(_DWORD *)(a5 + 12) & 0x10000) == 0 )
      return CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 256), v5, a3, a4, a5);
    v7 = *(struct IBDATA **)(a5 + 44);
    _InterlockedIncrement((volatile signed __int32 *)v7 + 1);
  }
  else
  {
    v7 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 256), a2, 0);
  }
  if ( v7 )
  {
    v8 = (const struct _ITEMID_CHILD **)*((_DWORD *)v7 + 4);
    if ( v8 )
      v5 = *v8;
    IBDATA::Release(v7);
  }
  return CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 256), v5, a3, a4, a5);
}
