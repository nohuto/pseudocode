/*
 * XREFs of ?_OnDragBegin@CSFToolbar@@MAEXHK@Z @ 0x69CDA010
 * Callers:
 *     ?_OnDragBegin@CMenuSFToolbar@@MAEXHK@Z @ 0x69CE4FF0 (-_OnDragBegin@CMenuSFToolbar@@MAEXHK@Z.c)
 * Callees:
 *     _SHDoDragDropWithPreferredEffect@20 @ 0x69A922F0 (_SHDoDragDropWithPreferredEffect@20.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 */

void __thiscall CSFToolbar::_OnDragBegin(CSFToolbar *this, unsigned int a2, unsigned int a3)
{
  _DWORD *v4; // ebx
  ITEMIDLIST *v5; // esi
  LPARAM v6; // [esp+0h] [ebp-Ch]

  v4 = (_DWORD *)((char *)this + 184);
  v5 = (ITEMIDLIST *)CSFToolbar::_IDToPidl(this, a2, (int *)this + 46);
  SendMessageW(*((HWND *)this + 41), 0x448u, (unsigned int)*v4, v6);
  if ( *((_DWORD *)this + 41) && v5 )
    SHDoDragDropWithPreferredEffect(0, *((void **)this + 38), v5, a3, 0);
  CoTaskMemFree(v5);
  *v4 = -1;
}
