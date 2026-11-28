/*
 * XREFs of ?GetAttributes@CMtPtLocal@@UAEKXZ @ 0x69B55FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?_IsReadOnly@CMtPtLocal@@AAEHXZ @ 0x69B58EDC (-_IsReadOnly@CMtPtLocal@@AAEHXZ.c)
 */

DWORD __thiscall CMtPtLocal::GetAttributes(CMtPtLocal *this)
{
  int v2; // ebx
  const WCHAR *v3; // eax

  v2 = -1;
  if ( !CMtPtLocal::CanUseVolume(this) || (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 184))(this) )
    goto LABEL_7;
  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 244))(this)
    && (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 264))(this) )
  {
    if ( CMtPtLocal::_IsReadOnly(this) )
      return *(_DWORD *)(*((_DWORD *)this + 139) + 56);
LABEL_7:
    v3 = (const WCHAR *)(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
    return GetFileAttributesW(v3);
  }
  return v2;
}
