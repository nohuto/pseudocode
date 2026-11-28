/*
 * XREFs of ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180341840
 * Callers:
 *     ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803422A0 (-GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800EDEFC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800EE9C4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180235B60 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180344048 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x180344330 (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1803443BC (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180344ADC (-_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180344B8C (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x180344F84 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBitBucket::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CBitBucket *v8; // rcx
  HRESULT inited; // edi
  DWORD pid; // eax
  CBitBucket *v11; // rcx
  FILETIME v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  LONGLONG DeletedSize; // rax
  __int64 v16; // rax
  void *v17; // rcx
  __int64 v18; // rax
  const unsigned __int16 *FileNameW; // rax
  FILETIME pft; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF

  pv = 0LL;
  inited = CBitBucket::_ValidateItem(a2, (struct tagDELETEDITEM **)&pv);
  if ( inited >= 0 )
  {
    pid = a3->pid;
    if ( pid == 2 )
    {
      v8 = (CBitBucket *)(*(_QWORD *)&a3->fmtid.Data1 - PKEY_Recycle_DeletedFrom);
      if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Recycle_DeletedFrom )
        v8 = (CBitBucket *)(*(_QWORD *)a3->fmtid.Data4 - 0x7108C34FC0007EA2LL);
      if ( !v8 )
      {
        pft = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&pft,
          0LL);
        inited = CBitBucket::_OriginalDirectory(v11, a2, (unsigned __int16 **)&pft);
        v12 = pft;
        if ( inited >= 0 )
          inited = InitVariantFromString(*(const unsigned __int16 **)&pft, a4);
        goto LABEL_38;
      }
    }
    if ( pid == 3 )
    {
      v8 = (CBitBucket *)(*(_QWORD *)&a3->fmtid.Data1 - PKEY_Recycle_DateDeleted);
      if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Recycle_DateDeleted )
        v8 = (CBitBucket *)(*(_QWORD *)a3->fmtid.Data4 - 0x7108C34FC0007EA2LL);
      if ( !v8 )
      {
        CBitBucket::_GetDeletedFileTime(0LL, a2, &pft);
        inited = InitVariantFromFileTime(&pft, a4);
        goto LABEL_43;
      }
    }
    switch ( pid )
    {
      case 2u:
        v13 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemFolderNameDisplay.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemFolderNameDisplay.fmtid.Data1 )
          v13 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemFolderNameDisplay.fmtid.Data4;
        if ( !v13 )
        {
          *(_OWORD *)&a4->vt = 0LL;
          a4->pRecInfo = 0LL;
          inited = -2147467259;
          goto LABEL_43;
        }
        break;
      case 0xCu:
        v14 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Size.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Size.fmtid.Data1 )
          v14 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Size.fmtid.Data4;
        if ( !v14 )
        {
          DeletedSize = CBitBucket::_GetDeletedSize(v8, a2);
          a4->vt = 21;
          a4->llVal = DeletedSize;
          inited = 0;
          goto LABEL_43;
        }
        break;
      case 0xAu:
        v16 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
          v16 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
        if ( !v16 )
        {
          pft = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&pft,
            0LL);
          inited = DisplayNameOfAsString(
                     (IShellFolder *)(this & -(__int64)(this != 8)),
                     a2,
                     1u,
                     (unsigned __int16 **)&pft);
          if ( inited >= 0 )
            inited = InitVariantFromString(*(const unsigned __int16 **)&pft, a4);
          v17 = (void *)pft;
          if ( !*(_QWORD *)&pft )
            goto LABEL_43;
          goto LABEL_40;
        }
        break;
      case 0x64u:
        v18 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_FileName.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_FileName.fmtid.Data1 )
          v18 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_FileName.fmtid.Data4;
        if ( !v18 )
        {
          pft = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&pft,
            0LL);
          inited = CBitBucket::_OriginalPath(a2, (unsigned __int16 **)&pft);
          v12 = pft;
          if ( inited >= 0 )
          {
            FileNameW = PathFindFileNameW(*(LPCWSTR *)&pft);
            inited = InitVariantFromString(FileNameW, a4);
          }
LABEL_38:
          if ( v12 )
          {
            v17 = (void *)v12;
LABEL_40:
            CoTaskMemFree(v17);
          }
LABEL_43:
          UnInitDeletedItem((LPVOID *)pv);
          goto LABEL_44;
        }
        break;
    }
    inited = CBitBucket::_FolderFromIDList(
               (CBitBucket *)(this - 8),
               a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (void **)&pft);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(FILETIME, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(**(_QWORD **)&pft + 136LL))(
                 pft,
                 a2,
                 a3,
                 a4);
      (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&pft + 16LL))(pft);
    }
    goto LABEL_43;
  }
LABEL_44:
  CoTaskMemFree(pv);
  return (unsigned int)inited;
}
