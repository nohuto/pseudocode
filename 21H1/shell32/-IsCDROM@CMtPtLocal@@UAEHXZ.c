/*
 * XREFs of ?IsCDROM@CMtPtLocal@@UAEHXZ @ 0x69B573E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

int __thiscall CMtPtLocal::IsCDROM(CMtPtLocal *this)
{
  const WCHAR *v3; // eax

  if ( CMtPtLocal::CanUseVolume(this) )
    return *(_DWORD *)(*((_DWORD *)this + 139) + 24) & 0x10;
  v3 = (const WCHAR *)(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
  return GetDriveTypeW(v3) == 5;
}
