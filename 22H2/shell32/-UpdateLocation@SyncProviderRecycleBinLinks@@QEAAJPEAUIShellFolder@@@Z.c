/*
 * XREFs of ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x180023A88
 * Callers:
 *     ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ @ 0x180023910 (-LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180008264 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180024B68 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     SHGetItemFromObject @ 0x1800484E0 (SHGetItemFromObject.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800499CC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800D5930 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801DCB68 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801E73E4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1802727DC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     CSimpleHashTable_DirectUI::Element___SyncProviderRecycleBinLinks::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_bbd800a050a3b62209283f06f1265ba1___ @ 0x180447798 (CSimpleHashTable_DirectUI--Element___SyncProviderRecycleBinLinks--ElementData___CDefaultHashPoli.c)
 *     ??0ElementData@SyncProviderRecycleBinLinks@@QEAA@PEBG0@Z @ 0x1804477C4 (--0ElementData@SyncProviderRecycleBinLinks@@QEAA@PEBG0@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180447C14 (-RemoveAll@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@.c)
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180447CFC (-SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@SyncProviderRecycleBinLinks@@PEAPEAU45@@Z @ 0x180447D9C (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinL.c)
 */

// Hidden C++ exception states: #wind=36
__int64 __fastcall SyncProviderRecycleBinLinks::UpdateLocation(SyncProviderRecycleBinLinks *this, IUnknown *a2)
{
  HRESULT v4; // eax
  int LastError; // ebx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int64, LPCWCH *); // rdi
  int v8; // eax
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rsi
  HMODULE Library; // rbx
  const char *v14; // r9
  struct DirectUI::Element *Root; // rax
  __int64 v16; // rax
  HWND v17; // rax
  HANDLE ImageW; // rdi
  int v19; // eax
  unsigned __int16 v20; // ax
  __int64 v21; // r9
  DirectUI::DUIXmlParser *v22; // rdi
  int v23; // eax
  _DWORD *v24; // r12
  __int64 v25; // rdx
  unsigned int v26; // ebx
  __int64 v27; // rax
  int Instance; // eax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64 *); // rsi
  int v31; // eax
  __int64 v32; // rdx
  unsigned __int16 v33; // r8
  unsigned int v34; // r13d
  int v35; // eax
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, unsigned __int16 **); // rsi
  int v38; // eax
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, __int64 *); // rsi
  int v41; // eax
  int Element; // eax
  __int64 v43; // rdx
  char v44; // r12
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, unsigned __int16 **); // rsi
  int updated; // eax
  SyncProviderRecycleBinLinks::ElementData *v48; // rax
  __int64 v49; // rdx
  _QWORD *v50; // rax
  char v51; // bl
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rcx
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v58; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 **v59; // [rsp+38h] [rbp-C8h]
  char v60; // [rsp+40h] [rbp-C0h]
  struct DirectUI::DUIXmlParser *v61; // [rsp+48h] [rbp-B8h]
  char v62; // [rsp+50h] [rbp-B0h]
  struct DirectUI::DUIXmlParser *v63; // [rsp+58h] [rbp-A8h] BYREF
  DirectUI::Element *v64; // [rsp+60h] [rbp-A0h] BYREF
  int cy[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v66; // [rsp+70h] [rbp-90h] BYREF
  __int64 v67; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v68; // [rsp+80h] [rbp-80h] BYREF
  __int64 v69; // [rsp+88h] [rbp-78h] BYREF
  void *ppv; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v71; // [rsp+98h] [rbp-68h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-58h]
  __int64 v74; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v75; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v76; // [rsp+C0h] [rbp-40h]
  __int64 v77; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v78; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v79; // [rsp+D8h] [rbp-28h]
  __int64 v80; // [rsp+E0h] [rbp-20h]
  LPCWCH lpString2; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v82; // [rsp+F0h] [rbp-10h]
  __int64 v83; // [rsp+F8h] [rbp-8h]
  const unsigned __int16 *v84[3]; // [rsp+100h] [rbp+0h] BYREF
  SyncProviderRecycleBinLinks *v85; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v86; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v87[3]; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v4 = SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  LastError = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v4,
      bIgnoreCase);
    goto LABEL_6;
  }
  lpString2 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v6 = ppv;
  v7 = *(__int64 (__fastcall **)(void *, __int64, LPCWCH *))(*(_QWORD *)ppv + 40LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString2);
  v82 = -1LL;
  v83 = -1LL;
  v8 = v7(v6, 2147647488LL, &lpString2);
  LastError = v8;
  if ( v8 < 0 )
  {
    v10 = 94LL;
LABEL_19:
    v21 = (unsigned int)v8;
    goto LABEL_20;
  }
  if ( CompareStringOrdinal(L"::{645FF040-5081-101B-9F08-00AA002F954E}", -1, lpString2, -1, 1) == 2 )
  {
    v11 = StrToID(L"RecycleBinLogo");
    Descendent = DirectUI::Element::FindDescendent(this, v11);
    if ( Descendent )
    {
      Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
      v71 = Library;
      if ( !Library )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x68,
                      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
                      v14);
        goto LABEL_5;
      }
      cy[0] = 32;
      cy[1] = 32;
      Root = DirectUI::Element::GetRoot(this);
      v16 = element_cast<DirectUI::HWNDElement>(Root);
      v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
      SHLogicalToPhysicalDPI(v17, (struct tagSIZE *)cy);
      ImageW = LoadImageW(Library, (LPCWSTR)0x36, 1u, cy[0], cy[1], 0);
      *(_QWORD *)cy = ImageW;
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      *(_QWORD *)cy = 0LL;
      v19 = DUI_SetElementIcon(Descendent, ImageW, 0LL);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x70,
          (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
          (const char *)(unsigned int)v19,
          bIgnoreCase);
      FreeLibrary(Library);
    }
    v20 = StrToID(L"SyncProviderLinks");
    v64 = DirectUI::Element::FindDescendent(this, v20);
    if ( !v64 )
    {
      LastError = -2147023728;
      v21 = 2147943568LL;
      v10 = 116LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)v21,
        bIgnoreCase);
      goto LABEL_5;
    }
    v8 = DirectUI::DUIXmlParser::Create(&v63, 0LL, 0LL, 0LL, 0LL);
    LastError = v8;
    if ( v8 < 0 )
    {
      v10 = 119LL;
      goto LABEL_19;
    }
    v22 = v63;
    v61 = v63;
    v62 = 1;
    v23 = DirectUI::DUIXmlParser::SetXMLFromResource(v63, 0x44u, g_hinst, (HINSTANCE)&_ImageBase);
    LastError = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)(unsigned int)v23,
        bIgnoreCase);
LABEL_90:
      DirectUI::DUIXmlParser::Destroy(v22);
      goto LABEL_5;
    }
    v85 = this;
    v86 = 0;
    DirectUI::Element::StartDefer(this, &v86);
    v24 = (_DWORD *)((char *)this + 208);
    v66 = (unsigned __int16 *)&v64;
    v25 = 1LL;
    if ( *((_QWORD *)this + 28) )
    {
      v26 = 0;
      do
      {
        if ( v26 >= *((_DWORD *)this + 53) )
          break;
        v27 = *((_QWORD *)this + 28);
        if ( *(_DWORD *)(v27 + 24LL * v26) == 1 )
          v25 = (unsigned int)CSimpleHashTable_DirectUI::Element___SyncProviderRecycleBinLinks::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_bbd800a050a3b62209283f06f1265ba1___(
                                &v66,
                                v27 + 8 + 24LL * v26,
                                v27 + 16 + 24LL * v26);
        ++v26;
      }
      while ( (_DWORD)v25 );
    }
    CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
      (char *)this + 208,
      v25);
    *(_QWORD *)cy = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)cy);
    Instance = FECommon_CSyncRootManager_CreateInstance(&GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, cy);
    LastError = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)(unsigned int)Instance,
        bIgnoreCase);
LABEL_89:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)cy);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v85);
      goto LABEL_90;
    }
    v69 = 0LL;
    v29 = *(_QWORD *)cy;
    v30 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)cy + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v69);
    v31 = v30(v29, &v69);
    LastError = v31;
    if ( v31 < 0 )
    {
      v32 = 140LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v32,
        (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)(unsigned int)v31,
        bIgnoreCase);
LABEL_88:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v69);
      goto LABEL_89;
    }
    v31 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v69 + 24LL))(v69, &v68);
    LastError = v31;
    if ( v31 < 0 )
    {
      v32 = 143LL;
      goto LABEL_35;
    }
    memset(v87, 0, sizeof(v87));
    LastError = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC956u, v33, (const unsigned __int16 **)&v66, &v58)
      && (LastError = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        v87,
                        v66,
                        v58),
          LastError >= 0) )
    {
      v34 = 0;
      if ( v68 )
      {
        while ( 1 )
        {
          v67 = 0LL;
          v35 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v69 + 32LL))(
                  v69,
                  v34,
                  &GUID_8b61ffea_0837_4b11_a1f7_50f8740478d2,
                  &v67);
          LastError = v35;
          if ( v35 < 0 )
            break;
          v75 = 0LL;
          v76 = 0LL;
          v77 = 0LL;
          v36 = v67;
          v37 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v67 + 216LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v75);
          v76 = -1LL;
          v77 = -1LL;
          v38 = v37(v36, &v75);
          LastError = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x99,
              (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
              (const char *)(unsigned int)v38,
              bIgnoreCasea);
            goto LABEL_80;
          }
          if ( v75 )
          {
            v72 = 0LL;
            v73 = 0LL;
            v74 = 0LL;
            v39 = v67;
            v40 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v67 + 56LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v72);
            v73 = -1LL;
            v74 = -1LL;
            v41 = v40(v39, &v72);
            LastError = v41;
            if ( v41 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x9E,
                (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
                (const char *)(unsigned int)v41,
                bIgnoreCasea);
              goto LABEL_78;
            }
            memset(v84, 0, sizeof(v84));
            if ( v34 + 1 >= v68 )
            {
              Element = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          v84,
                          v72,
                          -1LL);
              LastError = Element;
              if ( Element < 0 )
              {
                v43 = 167LL;
                goto LABEL_75;
              }
            }
            else
            {
              Element = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          (__int64)v84,
                          (__int64)L"%s%s",
                          v72,
                          v87[0]);
              LastError = Element;
              if ( Element < 0 )
              {
                v43 = 163LL;
LABEL_75:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v43,
                  (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
                  (const char *)(unsigned int)Element,
                  bIgnoreCasea);
                goto LABEL_76;
              }
            }
            Element = DirectUI::DUIXmlParser::CreateElement(
                        v63,
                        L"LinkTemplate",
                        0LL,
                        0LL,
                        0LL,
                        (struct DirectUI::Element **)&v66);
            LastError = Element;
            if ( Element < 0 )
            {
              v43 = 171LL;
              goto LABEL_75;
            }
            v59 = &v66;
            v44 = 1;
            v60 = 1;
            v78 = 0LL;
            v79 = 0LL;
            v80 = 0LL;
            v45 = v67;
            v46 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v67 + 40LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v78);
            v79 = -1LL;
            v80 = -1LL;
            updated = v46(v45, &v78);
            LastError = updated;
            if ( updated < 0 )
            {
              v54 = 175LL;
              goto LABEL_72;
            }
            v48 = (SyncProviderRecycleBinLinks::ElementData *)operator new(
                                                                0x10uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
            v71 = v48;
            if ( v48 )
              v50 = (_QWORD *)SyncProviderRecycleBinLinks::ElementData::ElementData(v48, v78, v75);
            else
              v50 = 0LL;
            v71 = v50;
            v51 = 1;
            if ( *v50 && v50[1] )
            {
              updated = CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                          (char *)this + 208,
                          v49,
                          &v66,
                          &v71);
              LastError = updated;
              if ( updated < 0 )
              {
                v54 = 180LL;
                goto LABEL_72;
              }
              updated = DirectUI::Element::Add(v64, (struct DirectUI::Element *)v66);
              LastError = updated;
              if ( updated < 0 )
              {
                v54 = 183LL;
                goto LABEL_72;
              }
              v44 = 0;
              v60 = 0;
              updated = DirectUI::Element::SetContentString((DirectUI::Element *)v66, v84[0]);
              LastError = updated;
              if ( updated < 0 )
              {
                v54 = 185LL;
LABEL_72:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v54,
                  (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
                  (const char *)(unsigned int)updated,
                  bIgnoreCasea);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v78);
                if ( v44 )
                  DirectUI::Element::Destroy((DirectUI::Element *)v66, 1);
LABEL_76:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v84);
LABEL_78:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v72);
LABEL_80:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v75);
                goto LABEL_82;
              }
              DirectUI::Element::SetVisible((DirectUI::Element *)v66, 1);
              v51 = 0;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v78);
            if ( v51 )
            {
              v60 = 0;
              DirectUI::Element::Destroy((DirectUI::Element *)v66, 1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v84);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v72);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v75);
          v52 = v67;
          if ( v67 )
          {
            v67 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
          }
          if ( ++v34 >= v68 )
          {
            v24 = (_DWORD *)((char *)this + 208);
            goto LABEL_66;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x96,
          (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
          (const char *)(unsigned int)v35,
          bIgnoreCasea);
LABEL_82:
        v55 = v67;
        if ( v67 )
        {
          v67 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
        }
        goto LABEL_87;
      }
LABEL_66:
      if ( *v24 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v87);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v69);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)cy);
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v85);
        SyncProviderRecycleBinLinks::SetColors(this);
        LastError = 0;
        goto LABEL_90;
      }
      LastError = -2147024883;
      v53 = 190LL;
    }
    else
    {
      v53 = 146LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v53,
      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)LastError,
      bIgnoreCasea);
LABEL_87:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v87);
    goto LABEL_88;
  }
  LastError = -2147023728;
LABEL_5:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString2);
LABEL_6:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)LastError;
}
