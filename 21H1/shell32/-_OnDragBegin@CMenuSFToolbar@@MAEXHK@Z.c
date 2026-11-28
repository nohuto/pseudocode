/*
 * XREFs of ?_OnDragBegin@CMenuSFToolbar@@MAEXHK@Z @ 0x69CE4FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 *     ?_OnDragBegin@CSFToolbar@@MAEXHK@Z @ 0x69CDA010 (-_OnDragBegin@CSFToolbar@@MAEXHK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 */

void __thiscall CMenuSFToolbar::_OnDragBegin(HWND *this, unsigned int a2, unsigned int a3)
{
  const struct _ITEMID_CHILD *v4; // esi
  void (__cdecl *v5)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-Ch]

  LockSetForegroundWindow(2u);
  v4 = CSFToolbar::_IDToPidl((CSFToolbar *)this, a2, 0);
  a3 = 2;
  CMenuSFToolbar::CallCB((CMenuSFToolbar *)this, v4, 0x33u, (unsigned int)&a3, 0);
  CoTaskMemFree(v4);
  CSFToolbar::_OnDragBegin((CSFToolbar *)this, a2, a3);
  if ( ((_BYTE)this[85] & 0x20) != 0 )
    SetTimer(this[41], 0x3E800008004uLL, 0, v5);
}
