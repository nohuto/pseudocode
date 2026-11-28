/*
 * XREFs of SHDefExtractIconW @ 0x180065BD0
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180064FB0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800D9C48 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180109BF0 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     SHDefExtractIconA @ 0x180289A90 (SHDefExtractIconA.c)
 *     ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802B6E90 (-_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1803887A0 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804CB9A0 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800182E0 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006251C (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x18008596C (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AAFE0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHPrivateExtractIcons @ 0x1800AD6B0 (SHPrivateExtractIcons.c)
 *     ??1?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ @ 0x1800B7250 (--1-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x1800DA0C4 (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1801150CA (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     wistd::__function::__func__lambda_ff3eb4e85db470488ad642d12b50dd25__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator() @ 0x1801212A0 (wistd--__function--__func__lambda_ff3eb4e85db470488ad642d12b50dd25__long___cdecl(unsigned_short_.c)
 *     wistd::function_long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::function_long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)___lambda_1229b7d7b1d43b10ce261b39de656a30__void_ @ 0x1801243FC (wistd--function_long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_--function_lo.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DB70C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1801DD2FC (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x1801FE650 (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180289280 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1802897AC (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 *     IconCache_RememberRecentlyExtractedIconsW @ 0x18028F270 (IconCache_RememberRecentlyExtractedIconsW.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHDefExtractIconW(
        LPCWSTR pszIconFile,
        int iIndex,
        UINT uFlags,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  unsigned __int16 *v6; // rdi
  void *v7; // rsi
  int v8; // r14d
  HRESULT v9; // r15d
  __int64 v10; // r12
  __int64 v11; // rax
  _WORD *j; // rsi
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r13
  SIZE_T v16; // r14
  char *v17; // rax
  char *v18; // rbx
  size_t v19; // rsi
  __int64 v20; // rdx
  int v21; // eax
  void *v22; // rcx
  int v23; // eax
  const char *v24; // r9
  __int64 v25; // r13
  __int64 v26; // rcx
  _WORD *i; // r14
  __int64 v28; // r14
  __int64 v29; // rax
  SIZE_T v30; // r12
  HICON v31; // rax
  __int64 v32; // rdx
  HICON v33; // rbx
  size_t v34; // r14
  int v35; // eax
  HICON v36; // rcx
  int v37; // eax
  const char *v38; // r9
  __int16 v39; // r13
  __int64 v40; // rcx
  UINT v41; // r12d
  UINT v42; // ecx
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // esi
  __int64 v47; // rax
  int v48; // ebx
  UINT v49; // ecx
  UINT v50; // r8d
  int v51; // eax
  int IconsUsingResourceManager; // r13d
  __int64 v53; // rbx
  int *v54; // rsi
  HICON v55; // rax
  int Icons; // eax
  __int64 v57; // rdx
  __int64 v58; // r9
  bool v59; // zf
  __int64 v60; // rdx
  __int128 *v61; // r8
  int v63; // [rsp+20h] [rbp-E0h]
  __int16 v65; // [rsp+54h] [rbp-ACh]
  __int64 v67; // [rsp+60h] [rbp-A0h] BYREF
  HICON *v68; // [rsp+68h] [rbp-98h]
  char v69[8]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v70[13]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v71; // [rsp+E0h] [rbp-20h]
  char v72[120]; // [rsp+E8h] [rbp-18h] BYREF
  HICON hIcon; // [rsp+160h] [rbp+60h] BYREF
  struct IImageList2 *v74; // [rsp+168h] [rbp+68h] BYREF
  LPCWSTR v75; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 *v76; // [rsp+178h] [rbp+78h] BYREF
  _WORD *v77; // [rsp+180h] [rbp+80h] BYREF
  __int64 v78; // [rsp+188h] [rbp+88h] BYREF
  void *v79; // [rsp+190h] [rbp+90h] BYREF
  __int64 v80; // [rsp+198h] [rbp+98h] BYREF
  LPVOID *p_pv; // [rsp+1A0h] [rbp+A0h] BYREF
  _WORD *v82; // [rsp+1A8h] [rbp+A8h] BYREF
  LPVOID pv; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int64 v84; // [rsp+1B8h] [rbp+B8h] BYREF
  char *v85; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v86; // [rsp+1C8h] [rbp+C8h] BYREF
  LPCWSTR szFileName; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v88; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v89; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v90; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v91; // [rsp+200h] [rbp+100h]
  HICON v92[2]; // [rsp+210h] [rbp+110h] BYREF
  _WORD Src[256]; // [rsp+220h] [rbp+120h] BYREF
  _WORD v94[256]; // [rsp+420h] [rbp+320h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+568h]

  v68 = phiconLarge;
  v65 = uFlags;
  v6 = 0LL;
  szFileName = 0LL;
  v7 = 0LL;
  v85 = 0LL;
  v75 = pszIconFile;
  v70[0] = off_1805C8E28;
  v70[1] = &v75;
  v71 = v70;
  pv = 0LL;
  Src[0] = 0;
  v84 = 0LL;
  v76 = &v84;
  v88 = 256LL;
  v77 = Src;
  v8 = wistd::__function::__func__lambda_ff3eb4e85db470488ad642d12b50dd25__long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::operator()(
         v70,
         &v77,
         &v88,
         &v76);
  v9 = -2147024882;
  v10 = 0x7FFFFFFFLL;
  if ( v8 < 0 )
    goto LABEL_25;
  if ( v84 > 0x100 )
  {
    v21 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
            &pv,
            0LL,
            v84 - 1);
    v8 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)(unsigned int)v21,
        v63);
      v22 = pv;
      if ( !pv )
        goto LABEL_25;
      goto LABEL_24;
    }
    v86 = 0LL;
    v18 = (char *)pv;
    v23 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(v69, pv, v84, &v86);
    v8 = v23;
    if ( v23 >= 0 )
    {
      if ( v84 != v86 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x7B,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
          v24);
        __debugbreak();
      }
      goto LABEL_28;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)(unsigned int)v23,
      v63);
    if ( v18 )
    {
      v22 = v18;
LABEL_24:
      CoTaskMemFree(v22);
    }
LABEL_25:
    wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v69);
    if ( v8 < 0 )
    {
      v20 = 194LL;
      goto LABEL_59;
    }
LABEL_30:
    v80 = 0LL;
    v79 = v7;
    v78 = 0LL;
    *(_QWORD *)&v90 = &v78;
    *((_QWORD *)&v90 + 1) = &v79;
    *(_QWORD *)&v91 = &v80;
    v25 = wistd::function_long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::function_long___cdecl_unsigned_short___unsigned___int64_unsigned___int64______lambda_1229b7d7b1d43b10ce261b39de656a30__void_(
            v72,
            &v90);
    hIcon = 0LL;
    v94[0] = 0;
    pv = 0LL;
    p_pv = &pv;
    v89 = 256LL;
    v82 = v94;
    v26 = *(_QWORD *)(v25 + 112);
    if ( !v26 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
    v8 = (*(__int64 (__fastcall **)(__int64, _WORD **, __int64 *, LPVOID **))(*(_QWORD *)v26 + 32LL))(
           v26,
           &v82,
           &v89,
           &p_pv);
    if ( v8 >= 0 )
    {
      if ( (unsigned __int64)pv <= 0x100 )
      {
        if ( (char *)pv - 1 < (char *)0x7FFFFFFF )
          v10 = (__int64)pv - 1;
        for ( i = v94; v10; --v10 )
        {
          if ( !*i )
            break;
          ++i;
        }
        v28 = i - v94;
        v29 = v28;
        if ( pv )
          v29 = (__int64)pv - 1;
        v74 = (struct IImageList2 *)(2 * v29);
        v30 = 2 * v29 + 2;
        v31 = (HICON)CoTaskMemAlloc(v30);
        v33 = v31;
        if ( v31 )
        {
          v34 = 2 * v28;
          if ( v34 )
          {
            if ( v30 < v34 )
            {
              memset_0(v31, 0, v30);
              *(_DWORD *)_o__errno() = 34;
              invalid_parameter_noinfo();
            }
            else
            {
              memcpy_0(v31, v94, v34);
            }
          }
          *(_WORD *)((char *)v33 + v34) = 0;
          *(_WORD *)((char *)v33 + (_QWORD)v74) = 0;
        }
        if ( !v33 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6F,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
            (const char *)0x8007000ELL,
            v63);
          wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v25);
          v8 = -2147024882;
LABEL_58:
          v20 = 199LL;
          goto LABEL_59;
        }
        goto LABEL_65;
      }
      v35 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
              &hIcon,
              0LL,
              (char *)pv - 1);
      v8 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x75,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
          (const char *)(unsigned int)v35,
          v63);
        v36 = hIcon;
        if ( !hIcon )
          goto LABEL_55;
        goto LABEL_54;
      }
      v74 = 0LL;
      v33 = hIcon;
      v37 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
              v25,
              hIcon,
              pv,
              &v74);
      v8 = v37;
      if ( v37 >= 0 )
      {
        if ( pv != v74 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x7B,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
            v38);
          __debugbreak();
        }
LABEL_65:
        v6 = (unsigned __int16 *)v33;
        v40 = *(_QWORD *)(v25 + 112);
        if ( v40 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 24LL))(v40);
        goto LABEL_67;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)(unsigned int)v37,
        v63);
      if ( v33 )
      {
        v36 = v33;
LABEL_54:
        CoTaskMemFree(v36);
      }
    }
LABEL_55:
    wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v25);
    if ( v8 == -2147024894 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v85);
      goto LABEL_60;
    }
    if ( v8 < 0 )
      goto LABEL_58;
LABEL_67:
    if ( v7 )
      CoTaskMemFree(v7);
    v39 = v65;
    goto LABEL_70;
  }
  v11 = 0x7FFFFFFFLL;
  if ( v84 - 1 < 0x7FFFFFFF )
    v11 = v84 - 1;
  for ( j = Src; v11; --v11 )
  {
    if ( !*j )
      break;
    ++j;
  }
  v13 = j - Src;
  v14 = v13;
  if ( v84 )
    v14 = v84 - 1;
  v15 = 2 * v14;
  v16 = 2 * v14 + 2;
  v17 = (char *)CoTaskMemAlloc(v16);
  v18 = v17;
  if ( v17 )
  {
    v19 = 2 * v13;
    if ( v19 )
    {
      if ( v16 < v19 )
      {
        memset_0(v17, 0, v16);
        *(_DWORD *)_o__errno() = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v17, Src, v19);
      }
    }
    *(_WORD *)&v18[v19] = 0;
    *(_WORD *)&v18[v15] = 0;
  }
  if ( v18 )
  {
LABEL_28:
    v7 = v18;
    v85 = v18;
    if ( v71 )
      (*(void (__fastcall **)(_QWORD *))(*v71 + 24LL))(v71);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6F,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
    (const char *)0x8007000ELL,
    v63);
  wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v69);
  v8 = -2147024882;
  v20 = 194LL;
LABEL_59:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
    (const char *)(unsigned int)v8,
    v63);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v85);
LABEL_60:
  v39 = v65;
  if ( (v65 & 8) == 0 || (v65 & 0x20) == 0 )
  {
LABEL_98:
    v9 = -2147467259;
    goto LABEL_103;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v67,
    pszIconFile,
    -1LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &szFileName,
    v67);
  v6 = (unsigned __int16 *)szFileName;
  if ( !szFileName )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x658,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)0x8007000ELL,
      v63);
    goto LABEL_103;
  }
LABEL_70:
  v90 = 0LL;
  v91 = 0LL;
  *(_OWORD *)v92 = 0LL;
  v41 = 0;
  v42 = nIconSize;
  if ( nIconSize <= 2 )
  {
    v43 = Global_WindowsStorage_Untyped_rgshil(nIconSize, v32);
    v42 = *(unsigned __int16 *)(v43 + 48) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v45, v44) + 56) << 16);
  }
  v9 = 1;
  if ( v68 )
  {
    *(_QWORD *)&v90 = v68;
    v46 = (unsigned __int16)v42;
    DWORD2(v90) = (unsigned __int16)v42;
    v41 = 1;
  }
  else
  {
    v46 = DWORD2(v90);
  }
  if ( phiconSmall )
  {
    v47 = 2LL * v41;
    *((_QWORD *)&v90 + v47) = phiconSmall;
    *((_DWORD *)&v90 + 2 * v47 + 2) = HIWORD(v42);
    ++v41;
    v46 = DWORD2(v90);
  }
  if ( !v41 )
    goto LABEL_102;
  v48 = WORD4(v90) | (WORD4(v91) << 16);
  v49 = *(_DWORD *)Global_WindowsStorage_lrFlags();
  v50 = v49 | 0x10000;
  if ( (v39 & 0x100) == 0 )
    v50 = v49;
  if ( (v39 & 1) != 0 )
  {
    v51 = DWORD2(v91);
    if ( v46 > SDWORD2(v91) )
      v51 = v46;
    hIcon = 0LL;
    IconsUsingResourceManager = _ExtractIcons(
                                  v6,
                                  (unsigned int)iIndex,
                                  (unsigned int)(v51 / 2),
                                  (unsigned int)(v51 / 2),
                                  &hIcon);
    if ( IconsUsingResourceManager > 0 )
    {
      if ( (int)SHCreateGangedSysImageList(&GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&v74) < 0 )
      {
        IconsUsingResourceManager = -1;
      }
      else
      {
        v53 = 0LL;
        v54 = (int *)&v90 + 2;
        while ( 1 )
        {
          v55 = SimulateDocIcon(v74, hIcon, *v54, *v54);
          v92[v53] = v55;
          if ( !v55 )
            break;
          ++v53;
          v54 += 4;
          if ( v53 >= v41 )
            goto LABEL_90;
        }
        _DestroyIcons(v92, v41);
        IconsUsingResourceManager = -1;
LABEL_90:
        ((void (__fastcall *)(struct IImageList2 *))v74->lpVtbl->Release)(v74);
        if ( IconsUsingResourceManager > 0 )
          IconCache_RememberRecentlyExtractedIconsW(v6, v41);
      }
      DestroyIcon(hIcon);
    }
  }
  else
  {
    Icons = SHPrivateExtractIcons(v6, (__int64)v92, 0LL, v41, v50, 1);
    v59 = (v39 & 8) == 0;
    IconsUsingResourceManager = Icons;
    if ( !v59 && Icons <= 0 )
      IconsUsingResourceManager = ExtractIconsUsingResourceManager(v6, v57, v48, v58, v41, v92);
  }
  if ( IconsUsingResourceManager < 0 )
    goto LABEL_98;
  if ( IconsUsingResourceManager )
  {
    v60 = 0LL;
    v61 = &v90;
    do
      **(_QWORD **)v61++ = v92[v60++];
    while ( v60 < v41 );
LABEL_102:
    v9 = 0;
  }
LABEL_103:
  if ( v6 )
    CoTaskMemFree(v6);
  return v9;
}
