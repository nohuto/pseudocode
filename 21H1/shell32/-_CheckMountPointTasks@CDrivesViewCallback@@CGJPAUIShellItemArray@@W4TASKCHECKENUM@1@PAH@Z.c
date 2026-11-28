/*
 * XREFs of ?_CheckMountPointTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z @ 0x69C23461
 * Callers:
 *     ?_CanAutoplay@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C232C0 (-_CanAutoplay@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_CanEject@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C23340 (-_CanEject@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ExistAutoplayVerb@CMountPoint@@QAEHXZ @ 0x69AAC6E6 (-ExistAutoplayVerb@CMountPoint@@QAEHXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPAUIShellItem@@PAPAV1@@Z @ 0x69B92FD6 (-GetMountPoint@CMountPoint@@SGJPAUIShellItem@@PAPAV1@@Z.c)
 */

int __fastcall CDrivesViewCallback::_CheckMountPointTasks(int a1, int a2, _DWORD *a3)
{
  CMountPoint *v4; // edi
  int v5; // eax
  CMountPoint *v7; // [esp+4h] [ebp-10h] BYREF
  _DWORD *v8; // [esp+8h] [ebp-Ch]
  void *v9; // [esp+Ch] [ebp-8h] BYREF

  v8 = a3;
  *a3 = 2;
  if ( a1
    && (*(int (__thiscall **)(_DWORD, int, _DWORD, void **))(*(_DWORD *)a1 + 32))(
         *(_DWORD *)(*(_DWORD *)a1 + 32),
         a1,
         0,
         &v9) >= 0 )
  {
    if ( CMountPoint::GetMountPoint((int)v9, &v7) >= 0 )
    {
      v4 = v7;
      if ( a2 )
      {
        if ( a2 == 1 && CMountPoint::ExistAutoplayVerb(v7) )
          *v8 = 0;
      }
      else if ( (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v7 + 240))(v7) )
      {
        v5 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v4 + 140))(v4);
        *v8 = v5 != 0;
      }
      CMountPoint::Release(v4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return 0;
}
