/*
 * XREFs of ?_UpdateButtons@CSFToolbar@@IAEXXZ @ 0x69CDB03D
 * Callers:
 *     ?_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CD8FB0 (-_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 *     ?_UpdateIconSize@CSFToolbar@@MAEHIH@Z @ 0x69CDB120 (-_UpdateIconSize@CSFToolbar@@MAEHIH@Z.c)
 *     ?_UpdateShowText@CSFToolbar@@IAEHH@Z @ 0x69CDB1C0 (-_UpdateShowText@CSFToolbar@@IAEHH@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IAEXXZ @ 0x69CE549F (-_OnShowComplete@CMenuSFToolbar@@IAEXXZ.c)
 *     ?v_UpdateButtons@CMenuSFToolbar@@UAEXH@Z @ 0x69CE7000 (-v_UpdateButtons@CMenuSFToolbar@@UAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __usercall CSFToolbar::_UpdateButtons(HWND *this@<ecx>, LPARAM a2@<esi:edi>)
{
  unsigned __int16 *v3; // edi
  unsigned __int16 *v4; // ebx
  WPARAM v5; // [esp-10h] [ebp-18h]
  WPARAM v6; // [esp-10h] [ebp-18h]
  char *v7; // [esp-Ch] [ebp-14h]
  LPARAM v9; // [esp-8h] [ebp-10h]
  LPARAM v10; // [esp-8h] [ebp-10h]
  LPARAM v11; // [esp-8h] [ebp-10h]
  LPARAM v12; // [esp-8h] [ebp-10h]

  if ( this[41] )
  {
    (*((void (__thiscall **)(HWND *))*this + 49))(this);
    v3 = (unsigned __int16 *)(this + 59);
    v7 = (char *)(this + 59);
    v4 = (unsigned __int16 *)(this + 58);
    (*((void (__thiscall **)(HWND *, unsigned __int16 *, char *))*this + 48))(this, v4, v7);
    HIDWORD(v5) = *v4 | (*v3 << 16);
    LODWORD(v5) = 0;
    SendMessageW(this[41], 0x43Bu, v5, a2);
    SendMessageW(this[41], 0x421u, 0LL, v9);
    if ( this[40] )
    {
      HIDWORD(v6) = SendMessageW(this[41], 0x43Au, 0LL, v10) & 0xFFFF0000 | 1;
      LODWORD(v6) = 50;
      SendMessageW(this[40], 0x140Du, v6, v11);
      SendMessageW(this[40], 0xC8u, 0LL, v12);
    }
  }
}
