/*
 * XREFs of ?GetRegKey@CMtPtLocal@@UAEPAUHKEY__@@XZ @ 0x69B56DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ @ 0x69C109E0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ.c)
 */

int __thiscall CMtPtLocal::GetRegKey(CMtPtLocal *this)
{
  int v2; // esi

  v2 = 0;
  if ( CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(this) )
    return (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 24))(this);
  return v2;
}
