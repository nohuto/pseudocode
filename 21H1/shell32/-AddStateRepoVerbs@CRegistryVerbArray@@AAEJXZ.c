/*
 * XREFs of ?AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ @ 0x69928337
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QAEIPAUHKEY__@@PBG@Z @ 0x698FD717 (-AddKeys@CRegistryVerbArray@@QAEIPAUHKEY__@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 *     _AssocKeyFromElement@12 @ 0x698FDC08 (_AssocKeyFromElement@12.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIPersistString2@@@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPersistString2@@@WRL@Microsoft@@@Details@12@@Z @ 0x6996B007 (--$As@UIPersistString2@@@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?allocate@cotaskmem_allocator@details@wil@@SGPAXI@Z @ 0x69984F2E (-allocate@cotaskmem_allocator@details@wil@@SGPAXI@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AAEJABU_GUID@@IPAU2@H@Z @ 0x6999D6FA (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AAEJABU_GUID@@IPAU2@H@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999DB2D (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@w.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?close_reset@?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHKEY__@@@Z @ 0x69A1E72D (-close_reset@-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integral_constant@.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AAEJXZ @ 0x69C2CE2F (-AddCloudFilesVerbs@CRegistryVerbArray@@AAEJXZ.c)
 *     ?IsDirectoryBackground@@YG_NPAUHKEY__@@@Z @ 0x69C2CED9 (-IsDirectoryBackground@@YG_NPAUHKEY__@@@Z.c)
 */

int __thiscall CRegistryVerbArray::AddStateRepoVerbs(CRegistryVerbArray *this)
{
  CRegistryVerbArray *v1; // ebx
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, void **); // edi
  int ContextMenuVerbs; // esi
  int v5; // ecx
  int v6; // edx
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, int); // edi
  int v12; // eax
  int i; // ecx
  int v14; // ecx
  const WCHAR *v15; // eax
  int v16; // edi
  char *v17; // eax
  char *v18; // esi
  int j; // ecx
  _DWORD **v20; // ecx
  int v21; // ecx
  const WCHAR *v22; // eax
  int v23; // edi
  char *v24; // eax
  char *v25; // esi
  void *v26; // edx
  HANDLE ProcessHeap; // eax
  LPVOID v28; // eax
  HANDLE v29; // eax
  LPVOID v30; // eax
  HANDLE v31; // eax
  size_t v33; // [esp-4h] [ebp-84h]
  void *v34; // [esp-4h] [ebp-84h]
  void *v35; // [esp-4h] [ebp-84h]
  void *v36; // [esp-4h] [ebp-84h]
  const char *v37; // [esp+4h] [ebp-7Ch]
  int v38; // [esp+8h] [ebp-78h]
  void (__stdcall *v39)(LPVOID); // [esp+10h] [ebp-70h] BYREF
  void (__stdcall *v40)(LPVOID); // [esp+14h] [ebp-6Ch] BYREF
  LSTATUS (__stdcall *v41)(HKEY); // [esp+18h] [ebp-68h] BYREF
  LSTATUS (__stdcall *v42)(HKEY); // [esp+1Ch] [ebp-64h] BYREF
  LPVOID *p_lpMem; // [esp+20h] [ebp-60h]
  void *v44; // [esp+24h] [ebp-5Ch] BYREF
  char v45; // [esp+28h] [ebp-58h]
  CRegistryVerbArray **v46; // [esp+2Ch] [ebp-54h]
  int v47; // [esp+30h] [ebp-50h] BYREF
  char v48; // [esp+34h] [ebp-4Ch]
  char *v49; // [esp+38h] [ebp-48h] BYREF
  char *v50; // [esp+3Ch] [ebp-44h] BYREF
  CRegistryVerbArray *v51; // [esp+40h] [ebp-40h] BYREF
  CRegistryVerbArray *v52; // [esp+44h] [ebp-3Ch] BYREF
  struct _GUID v53; // [esp+48h] [ebp-38h] BYREF
  unsigned int v54; // [esp+58h] [ebp-28h] BYREF
  void *v55; // [esp+5Ch] [ebp-24h] BYREF
  CRegistryVerbArray *v56; // [esp+60h] [ebp-20h] BYREF
  void *v57; // [esp+64h] [ebp-1Ch] BYREF
  LPVOID lpMem; // [esp+68h] [ebp-18h] BYREF
  char *v59; // [esp+6Ch] [ebp-14h] BYREF
  int v60; // [esp+7Ch] [ebp-4h]

  v52 = this;
  v55 = 0;
  v60 = 0;
  v1 = (CRegistryVerbArray *)((char *)this + 4);
  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 1);
  v3 = **v2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v55);
  ContextMenuVerbs = v3(v3, v2, &_GUID_0000010c_0000_0000_c000_000000000046, &v55);
  if ( ContextMenuVerbs < 0 )
    goto LABEL_7;
  ContextMenuVerbs = (*(int (__thiscall **)(_DWORD, void *, struct _GUID *))(*(_DWORD *)v55 + 12))(
                       *(_DWORD *)(*(_DWORD *)v55 + 12),
                       v55,
                       &v53);
  if ( ContextMenuVerbs < 0 )
    goto LABEL_7;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsage(1, v5, v5);
  v6 = 0;
  while ( *(&v53.Data1 + v6) == *(&CLSID_AssocSyncRootShellElement.Data1 + v6) )
  {
    if ( ++v6 == 4 )
    {
      ContextMenuVerbs = CRegistryVerbArray::AddCloudFilesVerbs(v52);
      if ( ContextMenuVerbs >= 0 )
        goto LABEL_72;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (void *)ContextMenuVerbs,
        HIDWORD(v33),
        v37,
        v38);
      goto LABEL_73;
    }
  }
  v59 = 0;
  v7 = 0;
  while ( *(&v53.Data1 + v7) == *(&CLSID_AssocSystemElement.Data1 + v7) )
  {
    if ( ++v7 == 4 )
    {
LABEL_19:
      v57 = 0;
      LOBYTE(v60) = 2;
      ContextMenuVerbs = Microsoft::WRL::ComPtr<IObjectWithQuerySource>::As<IPersistString2>(&v57);
      if ( ContextMenuVerbs < 0
        || (v10 = v57,
            v11 = *(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v57 + 20),
            v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v59),
            ContextMenuVerbs = v11(v11, v10, v12),
            ContextMenuVerbs < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
          (void *)ContextMenuVerbs,
          HIDWORD(v33),
          v37,
          v38);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v57);
        goto LABEL_66;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v57);
LABEL_58:
      if ( v59 )
        goto LABEL_59;
LABEL_70:
      LOBYTE(v60) = 0;
      if ( v59 )
      {
        v49 = v59;
        v39 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v39, &v49);
      }
LABEL_72:
      ContextMenuVerbs = 0;
      goto LABEL_73;
    }
  }
  v8 = 0;
  while ( *(&v53.Data1 + v8) == *(&CLSID_AssocExtensionElement.Data1 + v8) )
  {
    if ( ++v8 == 4 )
      goto LABEL_19;
  }
  v9 = 0;
  while ( *(&v53.Data1 + v9) == *(&CLSID_AssocProgidElement.Data1 + v9) )
  {
    if ( ++v9 == 4 )
      goto LABEL_19;
  }
  for ( i = 0; i != 4; ++i )
  {
    if ( *(&v53.Data1 + i) != *(&CLSID_AssocStarElement.Data1 + i) )
    {
      for ( j = 0; j != 4; ++j )
      {
        if ( *(&v53.Data1 + j) != *(&CLSID_AssocShellElement.Data1 + j) )
          goto LABEL_70;
      }
      v56 = 0;
      LOBYTE(v60) = 3;
      v20 = *(_DWORD ***)v1;
      v46 = &v56;
      v47 = 0;
      v48 = 1;
      ContextMenuVerbs = AssocKeyFromElement(v20, (int)&v47);
      if ( v48 )
      {
        v1 = (CRegistryVerbArray *)v47;
        if ( *v46 )
          wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset();
        *v46 = v1;
      }
      if ( ContextMenuVerbs >= 0 )
      {
        if ( !IsDirectoryBackground((HKEY)HIDWORD(v33)) )
          goto LABEL_56;
        v21 = 0x7FFFFFFF;
        v22 = L"Directory\\Background";
        do
        {
          if ( !*v22 )
            break;
          ++v22;
          --v21;
        }
        while ( v21 );
        v23 = 2 * (v22 - L"Directory\\Background");
        v24 = (char *)wil::details::cotaskmem_allocator::allocate(HIDWORD(v33));
        v25 = v24;
        if ( v24 )
        {
          LODWORD(v33) = v23;
          memcpy_s(v24, v23 + 2, (int)v1, (void *)L"Directory\\Background", v33);
          *(_WORD *)&v25[v23] = 0;
        }
        if ( v59 )
          wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v59);
        v59 = v25;
        if ( v25 )
        {
LABEL_56:
          LOBYTE(v60) = 1;
          if ( v56 )
          {
            v51 = v56;
            v41 = RegCloseKey;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v41, &v51);
          }
          goto LABEL_58;
        }
        ContextMenuVerbs = -2147024882;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (void *)ContextMenuVerbs,
        HIDWORD(v33),
        v37,
        v38);
      LOBYTE(v60) = 1;
      if ( v56 )
      {
        v52 = v56;
        v42 = RegCloseKey;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v42, &v52);
      }
      goto LABEL_66;
    }
  }
  v14 = 0x7FFFFFFF;
  v15 = L"*";
  do
  {
    if ( !*v15 )
      break;
    ++v15;
    --v14;
  }
  while ( v14 );
  v16 = 2 * (v15 - L"*");
  v17 = (char *)wil::details::cotaskmem_allocator::allocate(HIDWORD(v33));
  v18 = v17;
  if ( v17 )
  {
    LODWORD(v33) = v16;
    memcpy_s(v17, v16 + 2, (int)v1, (void *)L"*", v33);
    *(_WORD *)&v18[v16] = 0;
  }
  if ( v59 )
    wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v59);
  v59 = v18;
  if ( !v18 )
  {
    ContextMenuVerbs = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
      (void *)0x8007000E,
      HIDWORD(v33),
      v37,
      v38);
    goto LABEL_66;
  }
LABEL_59:
  lpMem = 0;
  LOBYTE(v60) = 4;
  p_lpMem = &lpMem;
  v44 = 0;
  v45 = 1;
  ContextMenuVerbs = StateRepoVerbsCache_GetContextMenuVerbs(v59, &v54, &v44);
  if ( v45 )
  {
    v26 = *p_lpMem;
    *p_lpMem = v44;
    if ( v26 )
    {
      v34 = v26;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v34);
    }
  }
  if ( ContextMenuVerbs >= 0 )
  {
    ContextMenuVerbs = CRegistryVerbArray::AddStateRepoVerbsHelper(v52, &v53, v54, (IID *)lpMem, 0);
    if ( ContextMenuVerbs >= 0 )
    {
      v30 = lpMem;
      lpMem = 0;
      if ( v30 )
      {
        v36 = v30;
        v31 = GetProcessHeap();
        HeapFree(v31, 0, v36);
      }
      goto LABEL_70;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
    (void *)ContextMenuVerbs,
    HIDWORD(v33),
    v37,
    v38);
  v28 = lpMem;
  lpMem = 0;
  if ( v28 )
  {
    v35 = v28;
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v35);
  }
LABEL_66:
  LOBYTE(v60) = 0;
  if ( v59 )
  {
    v50 = v59;
    v40 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v40, &v50);
  }
LABEL_73:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v55);
  return ContextMenuVerbs;
}
