/*
 * XREFs of ?_OnDragBegin@CISFBand@@MAEXHK@Z @ 0x69CD0210
 * Callers:
 *     <none>
 * Callees:
 *     _SHDoDragDropWithPreferredEffect@20 @ 0x69A922F0 (_SHDoDragDropWithPreferredEffect@20.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 */

void __thiscall CISFBand::_OnDragBegin(CISFBand *this, unsigned int wParam, int wParam_4)
{
  _DWORD *v4; // ebx
  ITEMIDLIST *v5; // edi
  LPARAM v6; // [esp+0h] [ebp-Ch]
  LPARAM v7; // [esp+0h] [ebp-Ch]

  v4 = (_DWORD *)((char *)this + 184);
  v5 = (ITEMIDLIST *)CSFToolbar::_IDToPidl(this, wParam, (int *)this + 46);
  SendMessageW(*((HWND *)this + 41), 0x406u, wParam | 0x100000000LL, v6);
  if ( v5 )
  {
    SHDoDragDropWithPreferredEffect(*((HWND *)this - 5), *((void **)this + 38), v5, wParam_4, 0);
    CoTaskMemFree(v5);
  }
  SendMessageW(*((HWND *)this + 41), 0x406u, wParam, v7);
  *v4 = -1;
}
