/*
 * XREFs of _PathCleanupSpec@8 @ 0x69976DD4
 * Callers:
 *     _PathCleanupSpecStub@8 @ 0x69976DC0 (_PathCleanupSpecStub@8.c)
 *     _PathCleanupSpecEx@8 @ 0x69A7D6CF (_PathCleanupSpecEx@8.c)
 *     ?GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UAGJPAUIShellItem@@0PAPAG@Z @ 0x69AC5210 (-GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UAGJPAUIShellItem@@0PAPAG@Z.c)
 *     ?_RootSpecialCasePath@@YGPBGPBGPAGI1I@Z @ 0x69C0B27D (-_RootSpecialCasePath@@YGPBGPBGPAGI1I@Z.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YGJPAUIShellItem@@0PAPAUIUnknown@@PAPAU1@@Z @ 0x69C0B42E (-_TransformVolumeRootAndTargetForOperation@@YGJPAUIShellItem@@0PAPAUIUnknown@@PAPAU1@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QBEJPBGPAUIShellLinkW@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C38325 (-CreateBackupLnk@CBackupLocationManager@@QBEJPBGPAUIShellLinkW@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C384AC (-CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QAEJPBGIPAU_FILEDESCRIPTORW@@@Z @ 0x69C5CA7C (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QAEJPBGIPAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall PathCleanupSpec(PCWSTR pszDir, PWSTR pszSpec)
{
  WCHAR *v2; // edx
  _WORD *v3; // ecx
  WCHAR *v4; // esi
  _WORD *v5; // edi
  LPWSTR v6; // ebx
  WCHAR v7; // cx
  WCHAR *v8; // eax
  int v9; // esi
  LPWSTR v10; // edi
  bool v11; // zf
  int v12; // eax
  char *v13; // ecx
  int v15; // edi
  _WORD *v16; // ecx
  int v17; // edi
  int result; // eax
  LPWSTR v20; // eax
  _WORD *v21; // [esp+Ch] [ebp-10h]
  WCHAR *v22; // [esp+10h] [ebp-Ch]
  LPWSTR v23; // [esp+14h] [ebp-8h]
  int v24; // [esp+14h] [ebp-8h]
  int v25; // [esp+18h] [ebp-4h]

  v4 = v2;
  v5 = v3;
  v25 = 0;
  v22 = v2;
  v6 = v2;
  v7 = *v2;
  v8 = v2;
  v21 = v5;
  if ( *v2 )
  {
    v9 = 0;
    v10 = v2;
    do
    {
      v11 = (PathGetCharTypeW(v7) & 1) == 0;
      v12 = *v6;
      if ( v11 )
      {
        if ( *v6 == 32 || v12 == 47 )
        {
          *v10 = 45;
          v10 = CharNextW(v10);
          v24 = 1;
        }
        else
        {
          v24 = 2;
        }
        v9 |= v24;
        v6 = CharNextW(v6);
      }
      else
      {
        *v10 = v12;
        if ( IsDBCSLeadByte(*(_BYTE *)v6) )
        {
          v20 = CharNextW(v6);
          v10[1] = v6[1];
          v6 = v20;
        }
        else
        {
          v6 = CharNextW(v6);
        }
        v10 = CharNextW(v10);
      }
      v7 = *v6;
    }
    while ( *v6 );
    v23 = v10;
    v5 = v21;
    v8 = v23;
    v25 = v9;
    v4 = v22;
  }
  *v8 = 0;
  if ( !v5 || RtlAreLongPathsEnabled() )
    return v25;
  v13 = (char *)(v5 + 1);
  while ( *v5++ )
    ;
  v15 = (char *)v5 - v13;
  v16 = v4 + 1;
  v17 = v15 >> 1;
  while ( *v4++ )
    ;
  result = v25;
  if ( (unsigned int)(v4 - v16 + v17) > 0x103 )
    return v25 | 0x80000008;
  return result;
}
