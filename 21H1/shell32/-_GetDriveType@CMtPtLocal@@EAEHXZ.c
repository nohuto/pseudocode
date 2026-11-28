/*
 * XREFs of ?_GetDriveType@CMtPtLocal@@EAEHXZ @ 0x69B585C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

UINT __thiscall CMtPtLocal::_GetDriveType(CMtPtLocal *this)
{
  int v2; // edx
  unsigned int v3; // eax
  const WCHAR *v4; // eax

  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    v4 = (const WCHAR *)(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
    return GetDriveTypeW(v4);
  }
  v3 = *(_DWORD *)(*((_DWORD *)this + 139) + 24);
  if ( v3 )
  {
    if ( v3 <= 2 || v3 == 4 )
      return 2;
    switch ( v3 )
    {
      case 8u:
        return 3;
      case 0x10u:
        return 5;
      case 0x20u:
        return 3;
    }
  }
  return v2;
}
