/*
 * XREFs of ?_BlindPurgeSystemIcon@@YGXH@Z @ 0x69AA617E
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_PurgeIcons@CIconCache@@AAEHHH@Z @ 0x69AA6217 (-_PurgeIcons@CIconCache@@AAEHHH@Z.c)
 *     _SHELL32_PurgeSystemIcon@4 @ 0x69AD49E0 (_SHELL32_PurgeSystemIcon@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall _BlindPurgeSystemIcon(void *this)
{
  int i; // edi
  int v3; // eax

  for ( i = 0; i < 24; i += 4 )
  {
    if ( *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil()) )
    {
      v3 = Global_WindowsStorage_Untyped_rgshil();
      (*(void (__thiscall **)(_DWORD, _DWORD, void *, void *, int))(**(_DWORD **)(i + v3) + 152))(
        *(_DWORD *)(**(_DWORD **)(i + v3) + 152),
        *(_DWORD *)(i + v3),
        this,
        this,
        5);
    }
  }
}
