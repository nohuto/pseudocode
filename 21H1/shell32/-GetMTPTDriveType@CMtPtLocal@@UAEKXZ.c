/*
 * XREFs of ?GetMTPTDriveType@CMtPtLocal@@UAEKXZ @ 0x69B56C20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?CDBurn_GetCDInfo@@YGJPBGPAK1@Z @ 0x69A287E6 (-CDBurn_GetCDInfo@@YGJPBGPAK1@Z.c)
 */

int __thiscall CMtPtLocal::GetMTPTDriveType(CMtPtLocal *this)
{
  int v2; // ecx
  unsigned int v3; // esi
  int v4; // edi
  unsigned int i; // eax
  int v6; // edi
  const WCHAR *v7; // eax
  UINT DriveTypeW; // eax
  int v9; // esi
  unsigned int *v11; // [esp+0h] [ebp-10h]
  unsigned int *v12; // [esp+4h] [ebp-Ch]
  unsigned __int16 v13; // [esp+8h] [ebp-8h] BYREF
  DWORD v14; // [esp+Ch] [ebp-4h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v2 = *((_DWORD *)this + 139);
    v3 = 0;
    v4 = 0;
    for ( i = 0; i < 12; i += 2 )
    {
      if ( (*(_DWORD *)(v2 + 24) & dword_698889F0[i]) != 0 )
        v4 |= dword_698889F4[i];
    }
    if ( v4 == 32 && CDBurn_GetCDInfo(&v14, &v13, v11, v12) >= 0 )
    {
      v6 = 0;
      do
      {
        if ( (v14 & dword_69888A20[v3]) != 0 )
          v6 |= dword_69888A24[v3];
        v3 += 2;
      }
      while ( v3 < 28 );
      return v6 | 0x20;
    }
  }
  else
  {
    v7 = (const WCHAR *)(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
    DriveTypeW = GetDriveTypeW(v7);
    v9 = 0;
    v4 = 0;
    while ( DriveTypeW != dword_69888990[2 * v9] )
    {
      if ( (unsigned int)++v9 >= 4 )
        return v4;
    }
    return dword_69888994[2 * v9];
  }
  return v4;
}
