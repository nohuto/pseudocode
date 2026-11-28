/*
 * XREFs of ?_AddExtractToDSA@CFolderThumbnail@@AAEXPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PBGKU_FILETIME@@@Z @ 0x69C44C3D
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44D6D (-_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV-$CDPA@.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     ?InsertPtr@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QAEJHPAVCEnumExtract@@PAH@Z @ 0x69B4FE29 (-InsertPtr@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QAEJHPAVCE.c)
 *     ??_GCEnumExtract@@QAEPAXI@Z @ 0x69C43EBC (--_GCEnumExtract@@QAEPAXI@Z.c)
 *     ?CEnumExtract_CreateInstance@@YGJPAUIShellItem@@U_FILETIME@@PAPAVCEnumExtract@@@Z @ 0x69C43F04 (-CEnumExtract_CreateInstance@@YGJPAUIShellItem@@U_FILETIME@@PAPAVCEnumExtract@@@Z.c)
 */

void __userpurge CFolderThumbnail::_AddExtractToDSA(
        _DWORD *a1@<ebx>,
        int a2@<ebp>,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  unsigned int v9; // esi
  void *v10; // ecx
  int v11; // edx
  unsigned int v12; // edi
  int v13; // eax
  HDPA *v14; // ecx
  unsigned int v15; // eax
  _DWORD *Ptr; // eax
  bool v17; // cf
  unsigned int v18; // esi
  const WCHAR *v19; // edx
  HRESULT v20; // eax
  int v21; // ecx
  unsigned int v22; // ecx
  struct _DPA *v23; // eax
  CEnumExtract *v24; // esi
  unsigned int v25; // ecx
  INT_PTR v26; // [esp-50h] [ebp-50h]
  void **v27; // [esp-50h] [ebp-50h]
  INT_PTR v28; // [esp-50h] [ebp-50h]
  struct CEnumExtract **v29; // [esp-48h] [ebp-48h]

  v9 = 0;
  v10 = (void *)a1[2];
  v11 = a1[5];
  v12 = a1[6];
  *(_DWORD *)(a2 - 56) = a1[3];
  *(_DWORD *)(a2 - 52) = a1[4];
  *(_DWORD *)(a2 - 40) = a1[7];
  v13 = a1[8];
  *(_DWORD *)(a2 - 48) = v10;
  *(_DWORD *)(a2 - 44) = v11;
  *(_DWORD *)(a2 - 36) = v13;
  while ( 1 )
  {
    v15 = v12 >= CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v10)
        ? CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v14)
        : v12;
    if ( v9 >= v15 )
      break;
    LODWORD(v26) = v9;
    Ptr = g_pfn_DPA_GetPtr(*v14, v26);
    *(_DWORD *)(a2 - 32) = Ptr[1];
    *(_DWORD *)(a2 - 28) = Ptr[2];
    if ( CompareFileTime((const FILETIME *)(a2 - 40), (const FILETIME *)(a2 - 32)) > 0 )
      break;
    v10 = *(void **)(a2 - 48);
    ++v9;
  }
  *(_DWORD *)(a2 - 28) = v9;
  v17 = v9 < v12;
  v18 = 0;
  if ( v17 )
  {
    *(_DWORD *)(a2 - 24) = 0;
    *(_DWORD *)(a2 - 4) = 0;
    v19 = *(const WCHAR **)(a2 - 44);
    v27 = (void **)(a2 - 24);
    if ( v19 )
      v20 = SHCreateItemFromParsingName(v19, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v27);
    else
      v20 = SHCreateItemWithParent(
              0,
              *(IShellFolder **)(a2 - 56),
              *(LPCITEMIDLIST *)(a2 - 52),
              &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              v27);
    if ( v20 >= 0 )
    {
      LODWORD(v26) = *(_DWORD *)(a2 - 36);
      if ( CEnumExtract_CreateInstance(
             (_DWORD *)(a2 - 44),
             *(void **)(a2 - 24),
             *(struct IShellItem **)(a2 - 40),
             (struct _FILETIME)v26,
             v29) >= 0 )
      {
        if ( CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::InsertPtr(
               *(HDPA **)(a2 - 48),
               *(_DWORD *)(a2 - 28),
               *(void **)(a2 - 44),
               v21) < 0 )
        {
          if ( *(_DWORD *)(a2 - 44) )
            CEnumExtract::`scalar deleting destructor'(*(CEnumExtract **)(a2 - 44), v22);
        }
        else
        {
          v23 = **(struct _DPA ***)(a2 - 48);
          if ( v23 )
            v18 = *(_DWORD *)v23;
          if ( v18 > v12 )
          {
            LODWORD(v28) = v12;
            v24 = (CEnumExtract *)g_pfn_DPA_GetPtr(v23, v28);
            g_pfn_DPA_DeletePtr(**(HDPA **)(a2 - 48), v12);
            if ( v24 )
              CEnumExtract::`scalar deleting destructor'(v24, v25);
          }
        }
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)(a2 - 24));
  }
}
