/*
 * XREFs of ?_MarkItem@CMenuSFToolbar@@IAEXH@Z @ 0x69CE4C09
 * Callers:
 *     ?_OnDropDown@CMenuSFToolbar@@MAEJPAUtagNMTOOLBARW@@@Z @ 0x69CE5070 (-_OnDropDown@CMenuSFToolbar@@MAEJPAUtagNMTOOLBARW@@@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CE5320 (-_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuSFToolbar::_MarkItem(CMenuSFToolbar *this, int a2)
{
  int v3; // eax
  WPARAM v4; // [esp-8h] [ebp-10h]
  LPARAM v5; // [esp+0h] [ebp-8h]

  v3 = *((_DWORD *)this + 69);
  if ( *(int *)(v3 + 88) >= 0 )
  {
    SendMessageW(*((HWND *)this + 41), 0x406u, *(unsigned int *)(v3 + 88), v5);
    *(_DWORD *)(*((_DWORD *)this + 69) + 88) = -1;
  }
  if ( (*((_BYTE *)this + 340) & 0x20) != 0 )
  {
    HIDWORD(v4) = 1;
    *(_DWORD *)(*((_DWORD *)this + 69) + 88) = a2;
    LODWORD(v4) = *(_DWORD *)(*((_DWORD *)this + 69) + 88);
    SendMessageW(*((HWND *)this + 41), 0x406u, v4, v5);
  }
}
