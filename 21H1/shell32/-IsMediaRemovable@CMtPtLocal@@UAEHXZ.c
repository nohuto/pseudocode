/*
 * XREFs of ?IsMediaRemovable@CMtPtLocal@@UAEHXZ @ 0x69B577E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

int __thiscall CMtPtLocal::IsMediaRemovable(CMtPtLocal *this)
{
  int v2; // edi
  const WCHAR *v3; // eax
  unsigned __int16 v4; // ax

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
    return *(_DWORD *)(*((_DWORD *)this + 139) + 24) & 4;
  v3 = (const WCHAR *)(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
  if ( GetDriveTypeW(v3) == 2 )
  {
    v4 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 16));
    if ( v4 != 65 )
      return v4 != 66;
  }
  return v2;
}
