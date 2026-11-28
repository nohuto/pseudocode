/*
 * XREFs of ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E
 * Callers:
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@1@PAPBGI@Z @ 0x6996B82F (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskM.c)
 *     ?_GetRoot@CRegSupport@@MAEPBGPAGK@Z @ 0x699767A0 (-_GetRoot@CRegSupport@@MAEPBGPAGK@Z.c)
 *     ?SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z @ 0x69A449C4 (-SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z.c)
 *     _GetSupportedProtocols@12 @ 0x69A72B02 (_GetSupportedProtocols@12.c)
 *     _TryMakeUniqueName@24 @ 0x69A7E18A (_TryMakeUniqueName@24.c)
 *     _SHGetNetResource@16 @ 0x69AAC420 (_SHGetNetResource@16.c)
 *     ?GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC7702 (-GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IAEPAXPAU_IDA@@@Z @ 0x69AF22BB (-BuildDestSpecs@CBitBucket@@IAEPAXPAU_IDA@@@Z.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AAEXPAGK@Z @ 0x69B3B739 (-_FillUnicodeText@CMVPTokenData@@AAEXPAGK@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AAEJPBG@Z @ 0x69B3DEBE (-_ReplaceSelInSnapshot@CMVPEditControl@@AAEJPBG@Z.c)
 *     ?GetIcon@CMtPtLocal@@UAEIPAGK@Z @ 0x69B567A0 (-GetIcon@CMtPtLocal@@UAEIPAGK@Z.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AAEHPAGK@Z @ 0x69B58A21 (-_GetMetadataIcon@CMtPtLocal@@AAEHPAGK@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@@Z @ 0x69B598CE (-_UpdateVolumeRegInfo@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YGJPAUHKEY__@@KKPAPAUIPropertyBag@@PAGI@Z @ 0x69B5C46D (-GetSubKeyPropertyBag@@YGJPAUHKEY__@@KKPAPAUIPropertyBag@@PAGI@Z.c)
 *     ?CPL_ParseToSeparator@@YGPBGPAGPBGIH@Z @ 0x69C0E1BD (-CPL_ParseToSeparator@@YGPBGPAGPBGIH@Z.c)
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IAEJPBGPAGI@Z @ 0x69C54103 (-_CreateRecycleItemPath@CRecycleBinBase@@IAEJPBGPAGI@Z.c)
 *     ?GetData@CFTAssocInfo@@UAGJKPAEPAK@Z @ 0x69C5E9E0 (-GetData@CFTAssocInfo@@UAGJKPAEPAK@Z.c)
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YGJPAUIPropertyBag@@PBGKHPAPAUIStream@@@Z @ 0x69CC00CF (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YGJPAUIPropertyBag@@PBGKHPAPAUIStream@@@Z.c)
 * Callees:
 *     StringCopyWorkerW_2 @ 0x699768ED (StringCopyWorkerW_2.c)
 *     StringExValidateSrcW @ 0x6997694E (StringExValidateSrcW.c)
 *     StringExValidateDestW @ 0x6997696F (StringExValidateDestW.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     StringExHandleFillBehindNullW @ 0x69A46D45 (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW_0 @ 0x69A46D6A (StringExHandleOtherFlagsW_0.c)
 */

HRESULT __userpurge StringCchCopyExW@<eax>(
        int a1@<edx>,
        const wchar_t *a2@<ecx>,
        unsigned __int16 *a3,
        _DWORD *a4,
        const unsigned __int16 *a5,
        size_t *cchDest,
        unsigned int *cchDest_4,
        unsigned int a8)
{
  unsigned int v10; // edx
  STRSAFE_PCNZWCH *v11; // ecx
  HRESULT v12; // esi
  unsigned int v13; // edx
  size_t v15; // [esp-Ch] [ebp-30h]
  size_t v16; // [esp-4h] [ebp-28h]
  _BYTE v17[12]; // [esp-4h] [ebp-28h]
  size_t v18; // [esp+0h] [ebp-24h]
  size_t v19; // [esp+4h] [ebp-20h]
  size_t v20; // [esp+8h] [ebp-1Ch]
  unsigned int v21; // [esp+14h] [ebp-10h] BYREF
  wchar_t pszDest[2]; // [esp+18h] [ebp-Ch] BYREF
  size_t v23; // [esp+1Ch] [ebp-8h]

  LODWORD(v16) = cchDest;
  LODWORD(v23) = a3;
  v12 = StringExValidateDestW(a2, v16, v19, (DWORD)a5);
  if ( v12 < 0 )
  {
    if ( a1 )
      *a2 = 0;
    return v12;
  }
  *(_DWORD *)pszDest = a2;
  v21 = v10;
  v12 = StringExValidateSrcW(v11, cchDest, v18, v20);
  if ( v12 < 0 )
  {
    if ( a1 )
      *a2 = 0;
LABEL_7:
    if ( v12 >= 0 )
    {
LABEL_8:
      if ( a4 )
        *a4 = *(_DWORD *)pszDest;
      if ( HIDWORD(v20) )
        *(_DWORD *)HIDWORD(v20) = v13;
      return v12;
    }
    goto LABEL_15;
  }
  if ( ((unsigned int)cchDest & 0xFFFFE000) != 0 )
  {
    v12 = -2147024809;
    if ( a1 )
      *a2 = 0;
  }
  else if ( a1 )
  {
    *(_DWORD *)pszDest = 0;
    v12 = StringCopyWorkerW_2(pszDest, (unsigned int)v23, *(size_t **)&v17[4], *(STRSAFE_PCNZWCH *)&v17[8], v20);
    v13 = a1 - *(_DWORD *)pszDest;
    LODWORD(v23) = a1 - *(_DWORD *)pszDest;
    v21 = a1 - *(_DWORD *)pszDest;
    *(_DWORD *)pszDest = &a2[*(_DWORD *)pszDest];
    if ( v12 >= 0 )
    {
      if ( ((unsigned __int16)cchDest & 0x200) != 0 && v13 > 1 )
      {
        StringExHandleFillBehindNullW((STRSAFE_LPWSTR)cchDest, *(size_t *)&v17[4], v20);
        v13 = v23;
      }
      goto LABEL_7;
    }
  }
  else
  {
    if ( !*(_WORD *)v23 )
      goto LABEL_7;
    if ( a2 )
    {
      v12 = -2147024774;
      goto LABEL_7;
    }
    v12 = -2147024809;
  }
LABEL_15:
  if ( ((unsigned __int16)cchDest & 0x1C00) != 0 && a1 )
  {
    *(_DWORD *)v17 = cchDest;
    HIDWORD(v15) = &v21;
    LODWORD(v15) = pszDest;
    StringExHandleOtherFlagsW_0(0, v15, *(size_t *)v17, *(STRSAFE_LPWSTR **)&v17[8], (size_t *)v20, HIDWORD(v20));
    v13 = v21;
  }
  if ( v12 == -2147024774 )
    goto LABEL_8;
  return v12;
}
