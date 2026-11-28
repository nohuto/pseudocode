/*
 * XREFs of StringCopyWorkerW_0 @ 0x69920820
 * Callers:
 *     ?_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z @ 0x69917ADE (-_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 *     _EncodeRelativePath@20 @ 0x6992ADF4 (_EncodeRelativePath@20.c)
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     _SHGetPathFromIDListW@8 @ 0x699372A0 (_SHGetPathFromIDListW@8.c)
 *     ?ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z @ 0x6995C507 (-ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0DA0 (-IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AAEJPAPAUIPropertyDescriptionList@@PAPAUIPropertyStore@@@Z @ 0x69A85DCB (-_GetPropertyDescriptionListAndStore@CInfoTip@@AAEJPAPAUIPropertyDescriptionList@@PAPAUIProperty.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW_0(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  int v5; // edx
  _WORD *v6; // ecx
  int v7; // esi
  HRESULT v8; // ebx
  int v9; // eax
  int v10; // edi
  __int16 v11; // dx

  v7 = v5;
  v8 = 0;
  if ( !v5 )
    goto LABEL_6;
  v9 = 2147483646;
  v10 = cchDest - (_DWORD)v6;
  while ( v9 )
  {
    v11 = *(_WORD *)((char *)v6 + v10);
    if ( !v11 )
      break;
    *v6 = v11;
    --v9;
    ++v6;
    if ( !--v7 )
      goto LABEL_6;
  }
  if ( !v7 )
  {
LABEL_6:
    --v6;
    v8 = -2147024774;
  }
  *v6 = 0;
  return v8;
}
