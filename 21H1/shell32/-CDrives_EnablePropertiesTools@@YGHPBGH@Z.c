/*
 * XREFs of ?CDrives_EnablePropertiesTools@@YGHPBGH@Z @ 0x69ADA18A
 * Callers:
 *     ?CDrives_AddPagesHelper@@YGJPAUDRIVEPROPSHEETPAGE@@HP6GHPAU_PSP@@J@ZJ@Z @ 0x69ADA0FC (-CDrives_AddPagesHelper@@YGJPAUDRIVEPROPSHEETPAGE@@HP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?GetState@CDrivesDefragmentCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69ADB600 (-GetState@CDrivesDefragmentCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 */

int __fastcall CDrives_EnablePropertiesTools(int a1, int a2)
{
  int v2; // ebx
  CMountPoint *v3; // edi
  CMountPoint *v6; // [esp+14h] [ebp-4h] BYREF

  v2 = 0;
  if ( CMountPoint::GetMountPoint(a1, (CVolume *)1, &v6) >= 0 )
  {
    v3 = v6;
    if ( (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v6 + 216))(v6)
      && (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v3 + 244))(v3)
      && ((*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v3 + 92))(v3) & 0x80000) == 0
      || a2 != 5
      || (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v3 + 212))(v3) )
    {
      v2 = 1;
    }
    CMountPoint::Release(v3);
  }
  return v2;
}
