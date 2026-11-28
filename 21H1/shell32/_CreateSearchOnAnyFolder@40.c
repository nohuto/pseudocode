/*
 * XREFs of _CreateSearchOnAnyFolder@40 @ 0x69CB8FE4
 * Callers:
 *     ?_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49FA2 (-_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z @ 0x69A3F528 (-GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z.c)
 *     ?GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z @ 0x69A3F97E (-GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z.c)
 *     ?GetSearchOptionValue@@YGHK@Z @ 0x69A3FA87 (-GetSearchOptionValue@@YGHK@Z.c)
 *     ?SHCreateSingleKindList@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A5626B (-SHCreateSingleKindList@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z @ 0x69A5CAAE (-CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z.c)
 *     ?AdjustFolderType@@YGXABU_GUID@@PBGHPAU1@@Z @ 0x69A86B27 (-AdjustFolderType@@YGXABU_GUID@@PBGHPAU1@@Z.c)
 *     ?GetScopeForSearch@@YGJPAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@@Z @ 0x69AA8470 (-GetScopeForSearch@@YGJPAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@@Z.c)
 *     _AppendFolderFiltersToIDList@12 @ 0x69CB8F52 (_AppendFolderFiltersToIDList@12.c)
 *     _FolderMustForceFullText@4 @ 0x69CB92C6 (_FolderMustForceFullText@4.c)
 *     _IsAdvancedQuerySyntaxLocation@4 @ 0x69CB9324 (_IsAdvancedQuerySyntaxLocation@4.c)
 */

int __userpurge CreateSearchOnAnyFolder@<eax>(
        unsigned int a1@<edx>,
        ITEMIDLIST *a2@<ecx>,
        void *a3,
        HINSTANCE a4,
        int a5,
        struct _ITEMIDLIST_ABSOLUTE *a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  int NonFilteredRoot; // edi
  int SearchOptionValue; // eax
  const struct _GUID *v14; // ecx
  int appended; // eax
  size_t v17; // [esp+30h] [ebp-CCh]
  int v18; // [esp+34h] [ebp-C8h]
  struct IShellItemArray *v19; // [esp+34h] [ebp-C8h]
  int v20; // [esp+34h] [ebp-C8h]
  const struct _GUID *v21; // [esp+34h] [ebp-C8h]
  const struct _ITEMIDLIST_ABSOLUTE *v22; // [esp+34h] [ebp-C8h]
  struct _ITEMIDLIST_ABSOLUTE **v23; // [esp+38h] [ebp-C4h]
  unsigned __int16 **v24; // [esp+38h] [ebp-C4h]
  struct _GUID *v25; // [esp+38h] [ebp-C4h]
  void **v26; // [esp+38h] [ebp-C4h]
  struct _ITEMIDLIST_ABSOLUTE **v27; // [esp+38h] [ebp-C4h]
  HINSTANCE StackCookie; // [esp+40h] [ebp-BCh] BYREF
  IUnknown *StackCookie_4; // [esp+44h] [ebp-B8h] BYREF
  LPVOID v30; // [esp+48h] [ebp-B4h] BYREF
  void **v31; // [esp+4Ch] [ebp-B0h] BYREF
  void *v32; // [esp+50h] [ebp-ACh] BYREF
  void *ppv; // [esp+54h] [ebp-A8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v34; // [esp+58h] [ebp-A4h]
  LPCITEMIDLIST v35; // [esp+5Ch] [ebp-A0h]
  LPCITEMIDLIST pidl; // [esp+60h] [ebp-9Ch] BYREF
  unsigned int v37; // [esp+64h] [ebp-98h] BYREF
  LPVOID v38; // [esp+68h] [ebp-94h] BYREF
  unsigned __int16 v39[8]; // [esp+6Ch] [ebp-90h] BYREF
  int v40; // [esp+7Ch] [ebp-80h]
  int v41; // [esp+88h] [ebp-74h]
  int v42; // [esp+8Ch] [ebp-70h]
  int v43; // [esp+B0h] [ebp-4Ch]
  unsigned int v44; // [esp+B4h] [ebp-48h]
  void *v45; // [esp+C4h] [ebp-38h] BYREF
  HINSTANCE v46[7]; // [esp+C8h] [ebp-34h] BYREF
  _DWORD v47[4]; // [esp+E4h] [ebp-18h] BYREF
  ITEMIDLIST v48; // [esp+F4h] [ebp-8h] BYREF

  v47[0] = a7;
  StackCookie = a4;
  v34 = a6;
  v47[1] = a8;
  v35 = a2;
  *(_DWORD *)a6 = 0;
  v47[2] = a9;
  v47[3] = a10;
  NonFilteredRoot = GetNonFilteredRoot(
                      1,
                      &a2->mkid.cb,
                      &v48,
                      (int)&a11,
                      (const struct _ITEMIDLIST_ABSOLUTE *)&pidl,
                      v18,
                      v23);
  if ( NonFilteredRoot >= 0 )
  {
    NonFilteredRoot = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( NonFilteredRoot >= 0 )
    {
      NonFilteredRoot = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
                          *(_DWORD *)(*(_DWORD *)ppv + 12),
                          ppv,
                          0,
                          &BHID_SFObject,
                          &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          &v32);
      if ( NonFilteredRoot >= 0 )
      {
        (**(void (__thiscall ***)(_DWORD, void *, GUID *, void ***))v32)(
          **(_DWORD **)v32,
          v32,
          &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
          &v31);
        LODWORD(v17) = 124;
        memset(&v37, 0, v17);
        if ( FolderMustForceFullText(v31) )
          v40 = 2;
        if ( !IsAdvancedQuerySyntaxLocation(v32) )
          v40 |= 0x20u;
        v41 = -1;
        v42 = -1;
        SearchOptionValue = GetSearchOptionValue(3u);
        NonFilteredRoot = GetScopeForSearch(a3, (int)ppv, 0, (SearchOptionValue != 0) + 32, (void **)v46);
        if ( NonFilteredRoot >= 0 )
        {
          NonFilteredRoot = GetSearchFolderName(StackCookie, v46[0], 0, (char **)&v38, v19, v24);
          if ( NonFilteredRoot >= 0 )
          {
            AdjustFolderType((int)v47, v14, v39, v20, v25);
            if ( !operator==(a1, &PKEY_Null) )
            {
              v43 = 1;
              v44 = a1;
            }
            NonFilteredRoot = SHCreateSingleKindList(0, (const unsigned __int16 *)&v45, v21, v26);
            if ( NonFilteredRoot >= 0 )
            {
              NonFilteredRoot = CoCreateInstance(
                                  &_GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
                                  0,
                                  1u,
                                  &_GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                  &v30);
              if ( NonFilteredRoot >= 0 )
              {
                NonFilteredRoot = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *, GUID *, HINSTANCE *))(*(_DWORD *)v30 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v30 + 12),
                                    v30,
                                    &v37,
                                    &_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                    &StackCookie);
                if ( NonFilteredRoot >= 0 )
                {
                  NonFilteredRoot = (*(int (__thiscall **)(_DWORD, LPVOID, HINSTANCE, _DWORD, IUnknown **))(*(_DWORD *)v30 + 20))(
                                      *(_DWORD *)(*(_DWORD *)v30 + 20),
                                      v30,
                                      StackCookie,
                                      0,
                                      &StackCookie_4);
                  if ( NonFilteredRoot >= 0 )
                  {
                    if ( v31 )
                      appended = CloneChildFilters(StackCookie_4, &v35->mkid.cb, v34, v22, v27);
                    else
                      appended = AppendFolderFiltersToIDList(v35, (LPCITEMIDLIST)StackCookie_4, a1, (LPITEMIDLIST *)v34);
                    NonFilteredRoot = appended;
                    CoTaskMemFree(StackCookie_4);
                  }
                  (*(void (__thiscall **)(_DWORD, HINSTANCE))(*(_DWORD *)StackCookie + 8))(
                    *(_DWORD *)(*(_DWORD *)StackCookie + 8),
                    StackCookie);
                }
                (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v30 + 8))(*(_DWORD *)(*(_DWORD *)v30 + 8), v30);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v45 + 8))(*(_DWORD *)(*(_DWORD *)v45 + 8), v45);
            }
            CoTaskMemFree(v38);
          }
          SafeRelease<IBrowserProgressSessionProvider>((int *)v46);
        }
        SafeRelease<ICapabilities>((int *)&v31);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v32 + 8))(*(_DWORD *)(*(_DWORD *)v32 + 8), v32);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return NonFilteredRoot;
}
