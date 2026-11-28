/*
 * XREFs of ?ExistAutoplayVerb@CMountPoint@@QAEHXZ @ 0x69AAC6E6
 * Callers:
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z @ 0x69C23461 (-_CheckMountPointTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ @ 0x69C109E0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ.c)
 */

int __thiscall CMountPoint::ExistAutoplayVerb(CMountPoint *this)
{
  int v2; // esi

  v2 = 0;
  if ( CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(this) )
    return (*(int (__thiscall **)(CMountPoint *, const unsigned __int16 *))(*(_DWORD *)this + 8))(
             this,
             L"shell\\Autoplay");
  return v2;
}
