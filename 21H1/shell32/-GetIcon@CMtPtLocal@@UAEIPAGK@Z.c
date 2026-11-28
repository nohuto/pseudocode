/*
 * XREFs of ?GetIcon@CMtPtLocal@@UAEIPAGK@Z @ 0x69B567A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     ?GetShellIconLocationParts@@YGJW4SHSTOCKICONID@@PAGIPAH@Z @ 0x69AA0C49 (-GetShellIconLocationParts@@YGJW4SHSTOCKICONID@@PAGIPAH@Z.c)
 *     ?GetSuperPlainDriveIcon@CMountPoint@@SG?AW4SHSTOCKICONID@@PBGI@Z @ 0x69AACE3B (-GetSuperPlainDriveIcon@CMountPoint@@SG-AW4SHSTOCKICONID@@PBGI@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IAEHPAGKH@Z @ 0x69AAD090 (-_GetLegacyRegIconLabel@CMountPoint@@IAEHPAGKH@Z.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QAEJPAGK@Z @ 0x69B561A2 (-GetAutorunIcon@CMtPtLocal@@QAEJPAGK@Z.c)
 *     ?IsBitLockerLocked@CMtPtLocal@@QAEHXZ @ 0x69B5730D (-IsBitLockerLocked@CMtPtLocal@@QAEHXZ.c)
 *     ?_GetCDROMIcon@CMtPtLocal@@AAE?AW4SHSTOCKICONID@@XZ @ 0x69B583B6 (-_GetCDROMIcon@CMtPtLocal@@AAE-AW4SHSTOCKICONID@@XZ.c)
 *     ?_GetFixedDriveIcon@CMtPtLocal@@AAEHXZ @ 0x69B58627 (-_GetFixedDriveIcon@CMtPtLocal@@AAEHXZ.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AAEHPAGK@Z @ 0x69B58A21 (-_GetMetadataIcon@CMtPtLocal@@AAEHPAGK@Z.c)
 *     ?_GetRemovableDriveIcon@CMtPtLocal@@AAEHXZ @ 0x69B58D29 (-_GetRemovableDriveIcon@CMtPtLocal@@AAEHXZ.c)
 */

unsigned int __thiscall CMtPtLocal::GetIcon(CMtPtLocal *this, char *pszIconFile, enum SHSTOCKICONID a3)
{
  unsigned int v3; // esi
  int v5; // eax
  _WORD *v6; // eax
  enum SHSTOCKICONID RemovableDriveIcon; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  CMtPtLocal *v15; // ecx
  int v16; // eax
  UINT DriveTypeW; // eax
  int v19; // [esp-4h] [ebp-14h]
  unsigned int *v20; // [esp+0h] [ebp-10h]
  int *v21; // [esp+4h] [ebp-Ch]
  unsigned __int16 v22[2]; // [esp+Ch] [ebp-4h] BYREF

  v3 = 58;
  *(_DWORD *)v22 = 58;
  *(_WORD *)pszIconFile = 0;
  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    if ( CMtPtLocal::IsBitLockerLocked(this) )
    {
      v16 = *((_DWORD *)this + 139);
      if ( *(_DWORD *)(v16 + 24) != 4 )
      {
        if ( *(_DWORD *)(v16 + 24) != 8 )
        {
LABEL_47:
          GetShellIconLocationParts(pszIconFile, v3, a3, v22, (unsigned int)v20, v21);
          return *(_DWORD *)v22;
        }
        goto LABEL_33;
      }
LABEL_35:
      RemovableDriveIcon = CMtPtLocal::_GetRemovableDriveIcon(v15);
      goto LABEL_44;
    }
    if ( !CMountPoint::_GetLegacyRegIconLabel(v15, (unsigned __int16 *)pszIconFile, a3, 1) )
    {
      DriveTypeW = GetDriveTypeW((LPCWSTR)this + 16);
      RemovableDriveIcon = CMountPoint::GetSuperPlainDriveIcon((__int16 *)this + 16, DriveTypeW);
      goto LABEL_44;
    }
LABEL_12:
    RemovableDriveIcon = PathParseIconLocationW((LPWSTR)pszIconFile);
LABEL_44:
    v3 = RemovableDriveIcon;
    goto LABEL_45;
  }
  if ( *(_DWORD *)(*((_DWORD *)this + 139) + 24) != 4 )
  {
LABEL_9:
    v6 = *(_WORD **)(*((_DWORD *)this + 139) + 112);
    if ( !v6 || !*v6 || CMtPtLocal::GetAutorunIcon(this, (unsigned __int16 *)pszIconFile, a3) < 0 )
    {
      if ( !(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 184))(this) )
      {
        if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 244))(this)
          || (v8 = *((_DWORD *)this + 139), !*(_DWORD *)(v8 + 124)) )
        {
          StringCchCopyExW(
            a3,
            (const wchar_t *)pszIconFile,
            *(unsigned __int16 **)(*((_DWORD *)this + 139) + 120),
            0,
            0,
            (size_t *)0x900,
            v20,
            (unsigned int)v21);
        }
        else
        {
          StringCchCopyExW(
            a3,
            (const wchar_t *)pszIconFile,
            *(unsigned __int16 **)(v8 + 124),
            0,
            0,
            (size_t *)0x900,
            v20,
            (unsigned int)v21);
        }
      }
      if ( !*(_WORD *)pszIconFile && !CMountPoint::_GetLegacyRegIconLabel(this, (unsigned __int16 *)pszIconFile, a3, 1) )
      {
        v9 = *(_DWORD *)(*((_DWORD *)this + 139) + 24);
        if ( v9 == 16 )
        {
          RemovableDriveIcon = CMtPtLocal::_GetCDROMIcon(this);
          goto LABEL_44;
        }
        v10 = v9 - 1;
        if ( !v10 )
        {
          v19 = 6;
          goto LABEL_29;
        }
        v11 = v10 - 1;
        if ( !v11 )
        {
          v19 = 5;
          goto LABEL_29;
        }
        v12 = v11 - 2;
        if ( v12 )
        {
          v13 = v12 - 4;
          if ( v13 )
          {
            v14 = v13 - 8;
            if ( v14 )
            {
              if ( v14 == 16 )
              {
                v3 = 140;
                goto LABEL_45;
              }
              v19 = 58;
            }
            else
            {
              v19 = 11;
            }
LABEL_29:
            v3 = v19;
LABEL_45:
            *(_DWORD *)v22 = v3;
            goto LABEL_46;
          }
          v15 = this;
LABEL_33:
          RemovableDriveIcon = CMtPtLocal::_GetFixedDriveIcon(v15);
          goto LABEL_44;
        }
        v15 = this;
        goto LABEL_35;
      }
    }
    goto LABEL_12;
  }
  v5 = CMtPtLocal::_GetRemovableDriveIcon(this);
  if ( v5 == 7 )
  {
    if ( !CMtPtLocal::_GetMetadataIcon(this, (unsigned __int16 *)pszIconFile, a3) )
      goto LABEL_7;
    v5 = PathParseIconLocationW((LPWSTR)pszIconFile);
  }
  v3 = v5;
  *(_DWORD *)v22 = v5;
LABEL_7:
  if ( *(_WORD *)pszIconFile )
    return v3;
  if ( v3 == 58 )
    goto LABEL_9;
LABEL_46:
  if ( !*(_WORD *)pszIconFile )
    goto LABEL_47;
  return v3;
}
