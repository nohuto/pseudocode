/*
 * XREFs of ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69A8C4ED
 * Callers:
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UAGJPAUIUnknown@@@Z @ 0x69A8BA10 (-OnInvoke@CTryHarderItemPinnedLibrary@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _ILRemoveHiddenID@8 @ 0x69A1E908 (_ILRemoveHiddenID@8.c)
 *     ?GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z @ 0x69A3F97E (-GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z.c)
 *     ?SHCreateSingleKindList@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A5626B (-SHCreateSingleKindList@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z @ 0x69A5CAAE (-CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z.c)
 *     ?AdjustFolderType@@YGXABU_GUID@@PBGHPAU1@@Z @ 0x69A86B27 (-AdjustFolderType@@YGXABU_GUID@@PBGHPAU1@@Z.c)
 *     _DoesItemSupportAQS@4 @ 0x69CB4B13 (_DoesItemSupportAQS@4.c)
 */

HRESULT __thiscall CTryHarderItemPinnedLibrary::_BuildAutoList(
        void **this,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  HRESULT SearchFolderName; // edi
  IShellItem **v5; // edi
  void (__thiscall *v6)(_DWORD, void *); // esi
  const struct _GUID *v7; // ecx
  int (__thiscall *v8)(_DWORD, LPVOID, void *, GUID *, HINSTANCE *); // esi
  size_t v10; // [esp+50h] [ebp-C4h]
  struct IShellItemArray *v11; // [esp+54h] [ebp-C0h]
  const struct _GUID *v12; // [esp+54h] [ebp-C0h]
  const struct _ITEMIDLIST_ABSOLUTE *v13; // [esp+54h] [ebp-C0h]
  struct _GUID *v14; // [esp+58h] [ebp-BCh]
  void **v15; // [esp+58h] [ebp-BCh]
  struct _ITEMIDLIST_ABSOLUTE **v16; // [esp+58h] [ebp-BCh]
  uintptr_t StackCookie; // [esp+60h] [ebp-B4h] BYREF
  void *v18; // [esp+68h] [ebp-ACh] BYREF
  void *v19; // [esp+6Ch] [ebp-A8h] BYREF
  LPVOID pv; // [esp+70h] [ebp-A4h] BYREF
  void *v21; // [esp+74h] [ebp-A0h] BYREF
  LPVOID ppv; // [esp+78h] [ebp-9Ch] BYREF
  unsigned int v23; // [esp+7Ch] [ebp-98h] BYREF
  LPVOID v24; // [esp+80h] [ebp-94h] BYREF
  GUID v25; // [esp+84h] [ebp-90h] BYREF
  int v26; // [esp+94h] [ebp-80h]
  int v27; // [esp+A0h] [ebp-74h]
  int v28; // [esp+A4h] [ebp-70h]
  void *v29; // [esp+DCh] [ebp-38h] BYREF
  HINSTANCE v30[8]; // [esp+E0h] [ebp-34h] BYREF
  unsigned int v31[4]; // [esp+100h] [ebp-14h] BYREF

  *a3 = 0;
  v18 = this;
  SearchFolderName = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( SearchFolderName >= 0 )
  {
    LODWORD(v10) = 124;
    memset(&v23, 0, v10);
    if ( !DoesItemSupportAQS(this[10]) )
      v26 = 32;
    v27 = -1;
    v28 = -1;
    v25 = FOLDERTYPEID_GenericSearchResults;
    v5 = (IShellItem **)v18;
    v6 = *(void (__thiscall **)(_DWORD, void *))(**((_DWORD **)v18 + 10) + 12);
    if ( ((int (__thiscall *)(void (__thiscall *)(_DWORD, void *), _DWORD, _DWORD, const GUID *, GUID *, void **))v6)(
           v6,
           *((_DWORD *)v18 + 10),
           0,
           &BHID_SFObject,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v19) >= 0 )
    {
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, char *))v19)(
             **(_DWORD **)v19,
             v19,
             &_GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
             (char *)&StackCookie + 4) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)HIDWORD(StackCookie) + 12))(
               *(_DWORD *)(*(_DWORD *)HIDWORD(StackCookie) + 12),
               HIDWORD(StackCookie),
               v31) >= 0 )
          AdjustFolderType((int)v31, v7, (unsigned __int16 *)&v25, (int)v11, v14);
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(StackCookie) + 8))(
          *(_DWORD *)(*(_DWORD *)HIDWORD(StackCookie) + 8),
          HIDWORD(StackCookie));
      }
      v6 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8);
      v6(v6, v19);
    }
    ILRemoveHiddenID(-1091633127, (const ITEMIDLIST *)a2, (const struct _ITEMIDLIST_RELATIVE *)v6);
    ILRemoveHiddenID(-1091633133, (const ITEMIDLIST *)a2, (const struct _ITEMIDLIST_RELATIVE *)v6);
    SearchFolderName = STORAGE_SHCreateShellItemArrayFromShellItem(
                         v5[10],
                         &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                         &v21);
    if ( SearchFolderName >= 0 )
    {
      v8 = *(int (__thiscall **)(_DWORD, LPVOID, void *, GUID *, HINSTANCE *))(*(_DWORD *)ppv + 16);
      SearchFolderName = v8(v8, ppv, v21, &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798, v30);
      if ( SearchFolderName >= 0 )
      {
        SearchFolderName = GetSearchFolderName(g_hinst, v30[0], 0, (char **)&v24, v11, (unsigned __int16 **)v14);
        if ( SearchFolderName >= 0 )
        {
          SearchFolderName = SHCreateSingleKindList((int)v8, (const unsigned __int16 *)&v29, v12, v15);
          if ( SearchFolderName >= 0 )
          {
            SearchFolderName = CoCreateInstance(
                                 &CLSID_SearchIDListFactory,
                                 0,
                                 1u,
                                 &_GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                 (LPVOID *)&StackCookie + 1);
            if ( SearchFolderName >= 0 )
            {
              SearchFolderName = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, GUID *, void **))(*(_DWORD *)HIDWORD(StackCookie) + 12))(
                                   *(_DWORD *)(*(_DWORD *)HIDWORD(StackCookie) + 12),
                                   HIDWORD(StackCookie),
                                   &v23,
                                   &_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                   &v18);
              if ( SearchFolderName >= 0 )
              {
                SearchFolderName = (*(int (__thiscall **)(_DWORD, _DWORD, void *, _DWORD, LPVOID *))(*(_DWORD *)HIDWORD(StackCookie) + 20))(
                                     *(_DWORD *)(*(_DWORD *)HIDWORD(StackCookie) + 20),
                                     HIDWORD(StackCookie),
                                     v18,
                                     0,
                                     &pv);
                if ( SearchFolderName >= 0 )
                {
                  SearchFolderName = CloneChildFilters(
                                       (IUnknown *)pv,
                                       (unsigned __int16 *)a2,
                                       (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                                       v13,
                                       v16);
                  CoTaskMemFree(pv);
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
              }
              (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(StackCookie) + 8))(
                *(_DWORD *)(*(_DWORD *)HIDWORD(StackCookie) + 8),
                HIDWORD(StackCookie));
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
          }
          CoTaskMemFree(v24);
        }
        (*(void (__thiscall **)(_DWORD, HINSTANCE))(*(_DWORD *)v30[0] + 8))(*(_DWORD *)(*(_DWORD *)v30[0] + 8), v30[0]);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return SearchFolderName;
}
