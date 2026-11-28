/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800851DC
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800561B0 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x180056560 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800857B0 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AAFE0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18012161C (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall IconNameTable::WriteIcons(LPVOID *this, struct IStream *a2, unsigned __int16 *a3)
{
  IconNameTable *v4; // r12
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r14
  unsigned __int16 *v8; // rdi
  int v9; // ecx
  __int64 v10; // rax
  void *v11; // r12
  LPWSTR ExtensionW; // rax
  const wchar_t *v13; // r9
  int v14; // eax
  const char *v15; // r9
  int v16; // esi
  bool v17; // si
  void *v18; // r15
  unsigned __int16 **cotaskmem_string_nothrow; // rax
  int v20; // esi
  int v21; // edx
  __int64 v22; // rax
  int v23; // eax
  void *v24; // rbx
  struct IStream *v25; // r15
  unsigned __int16 *v26; // r15
  __int64 v28; // rdx
  unsigned __int16 *v29; // rax
  unsigned int v30; // ecx
  __int64 v31; // rax
  __int64 v32; // rcx
  char *v33; // rdx
  __int64 v34; // r8
  char *v35; // r9
  __int16 v36; // ax
  char *v37; // rax
  __int64 v38; // r14
  __int64 v39; // r14
  int v40; // eax
  unsigned __int64 v41; // rcx
  __int64 v42; // rdx
  unsigned __int16 *v43; // rax
  unsigned int v44; // ecx
  __int64 v45; // rax
  __int64 v46; // rcx
  unsigned __int16 *v47; // rdx
  __int64 v48; // r8
  char *v49; // rax
  unsigned __int16 v50; // r9
  unsigned __int16 *v51; // rax
  __int64 v52; // rdx
  unsigned __int16 *v53; // rax
  unsigned int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // rcx
  unsigned __int16 *v57; // rdx
  __int64 v58; // r8
  char *v59; // rax
  unsigned __int16 v60; // r9
  unsigned __int16 *v61; // rax
  unsigned __int64 v62; // r9
  __int64 v63; // rdx
  DWORD LastError; // ebx
  __int64 v65; // rdx
  unsigned __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rdx
  int v69; // [rsp+20h] [rbp-E0h]
  __int64 v70; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v71; // [rsp+38h] [rbp-C8h] BYREF
  IconNameTable *v72; // [rsp+40h] [rbp-C0h]
  struct IStream *v73; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v74; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v75; // [rsp+58h] [rbp-A8h]
  LPVOID *v76; // [rsp+60h] [rbp-A0h]
  __int64 v77; // [rsp+68h] [rbp-98h]
  char v78; // [rsp+70h] [rbp-90h]
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v80; // [rsp+80h] [rbp-80h] BYREF
  char v81[8]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v82; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v83[256]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v74 = a3;
  v73 = a2;
  v4 = (IconNameTable *)this;
  v72 = (IconNameTable *)this;
  pv = this[3];
  if ( a2 )
  {
    v5 = ((__int64 (__fastcall *)(struct IStream *, LPVOID *, __int64, char *))a2->lpVtbl->Write)(a2, &pv, 8LL, v81);
    v6 = v5;
    if ( v5 < 0 )
    {
      v62 = (unsigned int)v5;
      v63 = 17LL;
      goto LABEL_108;
    }
  }
  if ( a3 )
  {
    v6 = StringCchPrintfW(v83, 256LL, L"    Icon Lookup Table Count: %d");
    if ( v6 == -2147024774 )
      v6 = 0;
    if ( v6 < 0 )
    {
      v62 = (unsigned int)v6;
      v63 = 47LL;
    }
    else
    {
      v42 = 64000LL;
      v43 = a3;
      do
      {
        if ( !*v43 )
          break;
        ++v43;
        --v42;
      }
      while ( v42 );
      v44 = v42 == 0 ? 0x80070057 : 0;
      if ( v42 )
        v45 = 64000 - v42;
      else
        v45 = 0LL;
      if ( v42 )
      {
        v46 = 64000 - v45;
        v47 = &a3[v45];
        if ( v45 != 64000 )
        {
          v48 = 2147483646LL;
          v49 = (char *)((char *)v83 - (char *)v47);
          do
          {
            if ( !v48 )
              break;
            v50 = *(_WORD *)&v49[(_QWORD)v47];
            if ( !v50 )
              break;
            *v47++ = v50;
            --v48;
            --v46;
          }
          while ( v46 );
        }
        v51 = v47 - 1;
        if ( v46 )
          v51 = v47;
        *v51 = 0;
        v44 = v46 == 0 ? 0x8007007A : 0;
      }
      v6 = 0;
      if ( v44 != -2147024774 )
        v6 = v44;
      if ( v6 < 0 )
      {
        v62 = (unsigned int)v6;
        v63 = 49LL;
      }
      else
      {
        v52 = 64000LL;
        v53 = a3;
        do
        {
          if ( !*v53 )
            break;
          ++v53;
          --v52;
        }
        while ( v52 );
        v54 = v52 == 0 ? 0x80070057 : 0;
        if ( v52 )
          v55 = 64000 - v52;
        else
          v55 = 0LL;
        if ( v52 )
        {
          v56 = 64000 - v55;
          v57 = &a3[v55];
          if ( v55 != 64000 )
          {
            v58 = 2147483646LL;
            v59 = (char *)((char *)L"\r\n" - (char *)v57);
            do
            {
              if ( !v58 )
                break;
              v60 = *(_WORD *)&v59[(_QWORD)v57];
              if ( !v60 )
                break;
              *v57++ = v60;
              --v58;
              --v56;
            }
            while ( v56 );
          }
          v61 = v57 - 1;
          if ( v56 )
            v61 = v57;
          *v61 = 0;
          v54 = v56 == 0 ? 0x8007007A : 0;
        }
        v6 = 0;
        if ( v54 != -2147024774 )
          v6 = v54;
        if ( v6 >= 0 )
          goto LABEL_4;
        v62 = (unsigned int)v6;
        v63 = 50LL;
      }
    }
LABEL_108:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v63,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v62,
      v69);
    goto LABEL_5;
  }
LABEL_4:
  v6 = 0;
LABEL_5:
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v6,
      v69);
    return (unsigned int)v6;
  }
  v7 = 0LL;
  if ( !*((_QWORD *)v4 + 3) )
    return 0LL;
  while ( 1 )
  {
    v8 = 0LL;
    v82 = 0LL;
    v80 = 0LL;
    v76 = &v80;
    v78 = 1;
    v9 = *(_DWORD *)(*((_QWORD *)v4 + 5) + 4 * v7);
    v10 = *((_QWORD *)v4 + 4);
    v11 = 0LL;
    v77 = 0LL;
    pv = 0LL;
    if ( (v9 & 2) != 0 )
    {
      v13 = L"folder";
    }
    else
    {
      ExtensionW = PathFindExtensionW(*(LPCWSTR *)(v10 + 8 * v7));
      v13 = L"no_ext";
      if ( *ExtensionW )
        v13 = ExtensionW;
    }
    v75 = v7 + 1;
    v14 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            L"\"%zu_%ls\"",
            v7 + 1,
            v13);
    v16 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x164,
        (unsigned int)"Shell\\shell32\\DesktopIconLayoutTelemetry.h",
        (const char *)(unsigned int)v14,
        v69);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    }
    else
    {
      v11 = pv;
      v16 = 0;
    }
    v17 = v16 >= 0;
    v18 = v80;
    if ( v80 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v18);
      SetLastError(LastError);
    }
    v80 = v11;
    if ( v17 )
    {
      cotaskmem_string_nothrow = (unsigned __int16 **)wil::make_cotaskmem_string_nothrow(&v71, 0LL, 260LL);
      if ( &v82 != cotaskmem_string_nothrow )
      {
        v8 = *cotaskmem_string_nothrow;
        v82 = *cotaskmem_string_nothrow;
        *cotaskmem_string_nothrow = 0LL;
      }
      if ( v71 )
        CoTaskMemFree(v71);
      if ( !v8 )
      {
        v20 = -2147024882;
        v68 = 124LL;
        goto LABEL_136;
      }
      v69 = (int)v80;
      v20 = StringCchPrintfW(v8, 260LL, L"      %03d: \"%ls\"", (unsigned int)v7);
      if ( v20 == -2147024774 )
        v20 = 0;
      if ( v20 < 0 )
      {
        v68 = 127LL;
LABEL_136:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v68,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v20,
          v69);
        goto LABEL_122;
      }
    }
    pv = 0LL;
    v4 = v72;
    v21 = *(_DWORD *)(*((_QWORD *)v72 + 5) + 4 * v7);
    v22 = *((_QWORD *)v72 + 4);
    if ( (v21 & 1) == 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v70,
        *(char **)(v22 + 8 * v7),
        0xFFFFFFFFFFFFFFFFuLL,
        v15);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        v70);
      v70 = 0LL;
      v24 = pv;
      if ( !pv )
      {
        v20 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6B,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)0x8007000ELL,
          v69);
LABEL_119:
        v65 = 131LL;
        goto LABEL_120;
      }
      goto LABEL_26;
    }
    v69 = (v21 & 2) != 0 ? 92 : 32;
    v23 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            L"%ls%c%c%c",
            *(_QWORD *)(v22 + 8 * v7),
            62LL);
    v20 = v23;
    if ( v23 >= 0 )
    {
      v24 = pv;
LABEL_26:
      v20 = 0;
      goto LABEL_27;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v23,
      v69);
    v24 = pv;
LABEL_27:
    if ( v20 < 0 )
      goto LABEL_119;
    v25 = v73;
    if ( v73 )
      break;
LABEL_29:
    v26 = v74;
    if ( !v74 || !v8 )
      goto LABEL_30;
    v20 = StringCchCatW(v74, 64000LL, (char *)v8);
    if ( v20 == -2147024774 )
      v20 = 0;
    if ( v20 < 0 )
    {
      v66 = (unsigned int)v20;
      v67 = 88LL;
    }
    else
    {
      v28 = 64000LL;
      v29 = v26;
      do
      {
        if ( !*v29 )
          break;
        ++v29;
        --v28;
      }
      while ( v28 );
      v30 = v28 == 0 ? 0x80070057 : 0;
      if ( v28 )
        v31 = 64000 - v28;
      else
        v31 = 0LL;
      if ( v28 )
      {
        v32 = 64000 - v31;
        v33 = (char *)&v26[v31];
        if ( v31 != 64000 )
        {
          v34 = 2147483646LL;
          v35 = (char *)((char *)L"\r\n" - v33);
          do
          {
            if ( !v34 )
              break;
            v36 = *(_WORD *)&v35[(_QWORD)v33];
            if ( !v36 )
              break;
            *(_WORD *)v33 = v36;
            v33 += 2;
            --v34;
            --v32;
          }
          while ( v32 );
        }
        v37 = v33 - 2;
        if ( v32 )
          v37 = v33;
        *(_WORD *)v37 = 0;
        v30 = v32 == 0 ? 0x8007007A : 0;
      }
      v20 = 0;
      if ( v30 != -2147024774 )
        v20 = v30;
      if ( v20 >= 0 )
      {
LABEL_30:
        v20 = 0;
        goto LABEL_31;
      }
      v66 = (unsigned int)v20;
      v67 = 89LL;
    }
LABEL_130:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v67,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v66,
      v69);
LABEL_31:
    if ( v20 < 0 )
      goto LABEL_138;
    if ( v24 )
      CoTaskMemFree(v24);
    if ( v80 )
      CoTaskMemFree(v80);
    if ( v8 )
      CoTaskMemFree(v8);
    v7 = v75;
    if ( v75 >= *((_QWORD *)v4 + 3) )
      return 0LL;
  }
  if ( !v24 )
  {
    v40 = StreamHelper_Write<unsigned __int64>(0LL, 0LL, (__int64)v73, 0LL);
    v20 = v40;
    if ( v40 >= 0 )
      goto LABEL_29;
    v67 = 71LL;
    goto LABEL_129;
  }
  v38 = -1LL;
  do
    ++v38;
  while ( *((_WORD *)v24 + v38) );
  v39 = v38 + 1;
  v40 = StreamHelper_Write<unsigned __int64>(v39, 0LL, (__int64)v73, 0LL);
  v20 = v40;
  if ( v40 < 0 )
  {
    v67 = 76LL;
    goto LABEL_129;
  }
  v41 = 2LL * (unsigned int)v39;
  if ( v41 <= 0xFFFFFFFF )
  {
    v40 = ((__int64 (__fastcall *)(struct IStream *, void *, _QWORD, char *))v25->lpVtbl->Write)(
            v25,
            v24,
            (unsigned int)v41,
            v81);
    v20 = v40;
    if ( v40 >= 0 )
      goto LABEL_29;
    v67 = 82LL;
LABEL_129:
    v66 = (unsigned int)v40;
    goto LABEL_130;
  }
  v20 = -2147024362;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4F,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)0x80070216LL,
    v69);
LABEL_138:
  v65 = 133LL;
LABEL_120:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v65,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)(unsigned int)v20,
    v69);
  if ( v24 )
    CoTaskMemFree(v24);
LABEL_122:
  if ( v80 )
    CoTaskMemFree(v80);
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v20;
}
