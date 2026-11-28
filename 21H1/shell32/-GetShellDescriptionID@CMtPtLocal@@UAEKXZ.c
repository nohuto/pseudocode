/*
 * XREFs of ?GetShellDescriptionID@CMtPtLocal@@UAEKXZ @ 0x69B56FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

unsigned int __thiscall CMtPtLocal::GetShellDescriptionID(CMtPtLocal *this)
{
  unsigned int result; // eax
  const WCHAR *v3; // eax
  UINT v4; // eax
  UINT v5; // eax
  UINT v6; // eax

  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    v3 = (const WCHAR *)(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
    v4 = GetDriveTypeW(v3) - 2;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
        return 8;
      v6 = v5 - 2;
      if ( v6 )
      {
        if ( v6 == 1 )
          return 11;
        return 12;
      }
      return 10;
    }
    return 7;
  }
  switch ( *(_DWORD *)(*((_DWORD *)this + 139) + 24) )
  {
    case 1:
      return 5;
    case 2:
      return 6;
    case 4:
      return 7;
  }
  result = 8;
  switch ( *(_DWORD *)(*((_DWORD *)this + 139) + 24) )
  {
    case 8:
      return result;
    case 0x10:
      return 10;
    case 0x20:
      return result;
  }
  return 12;
}
