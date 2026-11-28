/*
 * XREFs of ?IsFloppy525@CMtPtLocal@@UAEHXZ @ 0x69B576D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

int __thiscall CMtPtLocal::IsFloppy525(CMtPtLocal *this)
{
  int v2; // edi
  const WCHAR *v3; // eax

  if ( CMtPtLocal::CanUseVolume(this) )
    return *(_DWORD *)(*((_DWORD *)this + 139) + 24) & 2;
  v2 = 0;
  v3 = (const WCHAR *)(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
  if ( GetDriveTypeW(v3) == 2 )
    return (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 16)) == 66;
  return v2;
}
