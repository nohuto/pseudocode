/*
 * XREFs of ?ILWriteCallback@CPinList@@CGHPAVPINENTRY@@PAUILWRITEINFO@1@@Z @ 0x69C396F0
 * Callers:
 *     <none>
 * Callees:
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699964F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_N.c)
 *     ?IsExpiredTombstone@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0D36 (-IsExpiredTombstone@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHRemoveLocalizedName@4 @ 0x69A755C0 (_SHRemoveLocalizedName@4.c)
 *     ?SaveShellLink@CPinList@@QAEJPAVPINENTRY@@PAUIStream@@@Z @ 0x69C3A942 (-SaveShellLink@CPinList@@QAEJPAVPINENTRY@@PAUIStream@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69C3B9F7 (-_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z.c)
 */

BOOL __thiscall CPinList::ILWriteCallback(void *this, LPCITEMIDLIST *p, char *pData)
{
  LPCITEMIDLIST v3; // eax
  CPinList *v4; // ecx
  unsigned __int16 **v6; // eax
  unsigned int v7; // edi
  unsigned __int16 *v8; // ecx
  const ITEMIDLIST *v9; // edi
  HRESULT v10; // eax
  char v11; // al
  size_t v12; // [esp-4h] [ebp-224h]
  LPCITEMIDLIST pidlWrite; // [esp+8h] [ebp-218h]
  unsigned __int16 **v14; // [esp+Ch] [ebp-214h]
  char pv; // [esp+13h] [ebp-20Dh] BYREF
  WCHAR pszPath[260]; // [esp+14h] [ebp-20Ch] BYREF

  v3 = *p;
  pv = 0;
  pidlWrite = v3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    1u,
    (int)this,
    (int)this);
  if ( IsExpiredTombstone(*p) )
  {
    LODWORD(v12) = 520;
    memset(pszPath, 0, v12);
    CPinList::_GetBackupShortcutToDelete(v4, *((struct CPinnedList **)pData + 24), *p, pszPath);
    if ( pszPath[0] )
    {
      SHRemoveLocalizedName(pszPath);
      DeleteFileW(pszPath);
    }
    return 1;
  }
  v6 = (unsigned __int16 **)(pData + 16);
  v7 = 0;
  v14 = (unsigned __int16 **)(pData + 16);
  while ( !*v6 )
  {
LABEL_9:
    ++v7;
    v14 = ++v6;
    if ( v7 >= 0x14 )
    {
      v9 = pidlWrite;
      goto LABEL_11;
    }
  }
  v8 = _ILIsParent(*v6, (char *)*p, 0);
  if ( !v8 )
  {
    v6 = v14;
    goto LABEL_9;
  }
  v11 = dword_6985F8D0[v7];
  v9 = (const ITEMIDLIST *)v8;
  pv = v11;
LABEL_11:
  v10 = IStream_Write(*(IStream **)pData, &pv, 1u);
  *((_DWORD *)pData + 3) = v10;
  if ( v10 >= 0 )
  {
    v10 = IStream_WritePidl(*(IStream **)pData, v9);
    *((_DWORD *)pData + 3) = v10;
    if ( v10 >= 0 )
    {
      v10 = CPinList::SaveShellLink(*((CPinList **)pData + 2), (struct PINENTRY *)p, *((struct IStream **)pData + 1));
      *((_DWORD *)pData + 3) = v10;
    }
  }
  return v10 >= 0;
}
