/*
 * XREFs of ?_GetItemCountWithOption@@YGJPAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAK@Z @ 0x69A9D4F4
 * Callers:
 *     ?_IsThereAnyLink@@YG_NPAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z @ 0x69A9DF95 (-_IsThereAnyLink@@YG_NPAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z.c)
 *     ?_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9F29D (-_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall _GetItemCountWithOption(int a1, int a2, _DWORD *a3)
{
  int result; // eax

  result = 0;
  *a3 = 0;
  if ( a2 >= 0 )
  {
    if ( a2 <= 1 )
    {
      *a3 = 1;
    }
    else if ( a2 <= 3 )
    {
      return (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 28))(
               *(_DWORD *)(*(_DWORD *)a1 + 28),
               a1,
               a3);
    }
  }
  return result;
}
