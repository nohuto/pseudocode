/*
 * XREFs of ?_GetRemovableDriveIcon@CMtPtLocal@@AAEHXZ @ 0x69B58D29
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UAEIPAGK@Z @ 0x69B567A0 (-GetIcon@CMtPtLocal@@UAEIPAGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMtPtLocal::_GetRemovableDriveIcon(CMtPtLocal *this)
{
  int v1; // ebx
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax

  v1 = 7;
  v2 = (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 152))(this) - 1;
  if ( !v2 )
    return 169;
  v3 = v2 - 2;
  if ( !v3 )
    return 169;
  v4 = v3 - 2;
  if ( !v4 )
    return 171;
  v5 = v4 - 1;
  if ( !v5 )
    return 170;
  if ( v5 == 2 )
    return 171;
  return v1;
}
