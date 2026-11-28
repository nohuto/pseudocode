/*
 * XREFs of ?IsFixedDisk@CMtPtLocal@@UAEHXZ @ 0x69B57620
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

BOOL __thiscall CMtPtLocal::IsFixedDisk(CMtPtLocal *this)
{
  const WCHAR *v3; // eax

  if ( CMtPtLocal::CanUseVolume(this) )
    return (*(_BYTE *)(*((_DWORD *)this + 139) + 24) & 0x28) != 0;
  v3 = (const WCHAR *)(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
  return GetDriveTypeW(v3) == 3;
}
