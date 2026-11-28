/*
 * XREFs of ?WriteIcons@IconNameTable@@AAEJPAUIStream@@PAG@Z @ 0x69937860
 * Callers:
 *     ?Serialize@IconNameTable@@UAGJPAUIStream@@PAG@Z @ 0x69938750 (-Serialize@IconNameTable@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z @ 0x6993525D (--$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69937D60 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?allocate@cotaskmem_allocator@details@wil@@SGPAXI@Z @ 0x69984F2E (-allocate@cotaskmem_allocator@details@wil@@SGPAXI@Z.c)
 *     ?HashParsingName@DesktopIconLayoutTelemetry@@SGJIPBGW4IconItemFlags@@PAPAG@Z @ 0x699A76CC (-HashParsingName@DesktopIconLayoutTelemetry@@SGJIPBGW4IconItemFlags@@PAPAG@Z.c)
 *     ?BuildIconStringFromFlags@@YGJPBGW4IconItemFlags@@AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x699A7A4E (-BuildIconStringFromFlags@@YGJPBGW4IconItemFlags@@AAV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 */

void *__thiscall IconNameTable::WriteIcons(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v4; // edi
  unsigned int v5; // ecx
  void *v6; // eax
  void *v7; // esi
  IconNameTable *v9; // esi
  unsigned int v10; // ebx
  int v11; // eax
  bool v12; // bl
  int *v13; // esi
  unsigned __int16 *v14; // esi
  void *v15; // eax
  int v16; // ebx
  int v17; // ecx
  unsigned int v18; // edi
  void *v19; // eax
  int v20; // ecx
  unsigned __int16 *v21; // eax
  int v22; // edx
  int v23; // eax
  char *v24; // ecx
  int v25; // eax
  int v26; // edx
  int v27; // esi
  __int16 v28; // di
  int v29; // ecx
  unsigned __int16 *v30; // eax
  int v31; // edx
  int v32; // eax
  char *v33; // ecx
  int v34; // eax
  int v35; // edx
  char *v36; // edi
  __int16 v37; // si
  unsigned int v39; // [esp+0h] [ebp-5Ch]
  const char *v40; // [esp+4h] [ebp-58h]
  int v41; // [esp+8h] [ebp-54h]
  unsigned int v42; // [esp+10h] [ebp-4Ch] BYREF
  int *v43; // [esp+14h] [ebp-48h]
  int v44; // [esp+18h] [ebp-44h] BYREF
  char v45; // [esp+1Ch] [ebp-40h]
  unsigned int v46; // [esp+20h] [ebp-3Ch] BYREF
  IconNameTable *v47; // [esp+24h] [ebp-38h]
  void *v48; // [esp+28h] [ebp-34h]
  unsigned __int16 *v49; // [esp+2Ch] [ebp-30h]
  int v50; // [esp+30h] [ebp-2Ch]
  char v51[4]; // [esp+34h] [ebp-28h] BYREF
  char v52[4]; // [esp+38h] [ebp-24h] BYREF
  unsigned int v53; // [esp+3Ch] [ebp-20h] BYREF
  int v54; // [esp+40h] [ebp-1Ch] BYREF
  unsigned int v55; // [esp+44h] [ebp-18h] BYREF
  unsigned __int16 *v56; // [esp+48h] [ebp-14h] BYREF
  int v57; // [esp+58h] [ebp-4h]

  v47 = this;
  v4 = a3;
  v5 = *((_DWORD *)this + 3);
  v48 = a2;
  v49 = a3;
  v6 = (void *)StreamHelper_Write<unsigned int>(
                 (int)a3,
                 v5,
                 (unsigned int)this,
                 a2,
                 L"    Icon Lookup Table Count: %d",
                 (int)this);
  v7 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      v6,
      v39,
      v40,
      v41);
    return v7;
  }
  v9 = v47;
  v10 = 0;
  v50 = 0;
  if ( !*((_DWORD *)v47 + 3) )
    return 0;
  while ( 1 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v56);
    v57 = 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v54);
    v44 = 0;
    v43 = &v54;
    v45 = 1;
    LOBYTE(v57) = 2;
    v11 = DesktopIconLayoutTelemetry::HashParsingName(
            v10,
            *(_DWORD *)(*((_DWORD *)v9 + 4) + 4 * v10),
            *(_DWORD *)(*((_DWORD *)v9 + 5) + 4 * v10),
            &v44);
    LOBYTE(v57) = 1;
    v12 = v11 >= 0;
    if ( v45 )
    {
      v13 = v43;
      if ( *v43 )
        wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v43);
      *v13 = v44;
    }
    if ( v12 )
    {
      v14 = (unsigned __int16 *)wil::details::cotaskmem_allocator::allocate(v39);
      if ( v14 )
      {
        *v14 = 0;
        v14[260] = 0;
      }
      if ( v56 )
        wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v56);
      v56 = v14;
      v46 = 0;
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v46);
      if ( !v14 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (void *)0x8007000E,
          v39,
          v40,
          v41);
        v16 = -2147024882;
        goto LABEL_63;
      }
      v15 = (void *)StringCchPrintfW(v14, 0x104u, L"      %03d: \"%ls\"", v50, v54);
      v16 = (int)v15;
      if ( v15 != (void *)-2147024774 && (int)v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          v15,
          v39,
          v40,
          v41);
        goto LABEL_63;
      }
    }
    else
    {
      v14 = v56;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v55);
    LOBYTE(v57) = 3;
    v16 = BuildIconStringFromFlags(*(char **)(*((_DWORD *)v47 + 4) + 4 * v50), (int)&v55);
    if ( v16 < 0 )
      break;
    if ( !v48 )
      goto LABEL_28;
    v18 = v55;
    if ( v55 )
    {
      v46 = wcslen((const unsigned __int16 *)v55) + 1;
      v53 = v46;
      v19 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, char *))(*(_DWORD *)v48 + 16))(
                      *(_DWORD *)(*(_DWORD *)v48 + 16),
                      v48,
                      &v53,
                      4,
                      v52);
      v16 = (int)v19;
      if ( (int)v19 >= 0 )
      {
        v16 = ULongLongToULong(2LL * v46, &v42);
        if ( v16 >= 0 )
        {
          v16 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, char *))(*(_DWORD *)v48 + 16))(
                  *(_DWORD *)(*(_DWORD *)v48 + 16),
                  v48,
                  v18,
                  v42,
                  v51);
          if ( v16 >= 0 )
          {
LABEL_27:
            v4 = v49;
LABEL_28:
            if ( !v4 || !v14 )
              goto LABEL_59;
            v20 = 64000;
            v21 = v4;
            do
            {
              if ( !*v21 )
                break;
              ++v21;
              --v20;
            }
            while ( v20 );
            v22 = v20 != 0 ? 64000 - v20 : 0;
            v23 = v20 != 0 ? 0 : -2147024809;
            if ( v20 )
            {
              v24 = (char *)&v4[v22];
              v25 = 64000 - v22;
              if ( v22 == 64000 )
                goto LABEL_41;
              v26 = 2147483646;
              v27 = (char *)v14 - v24;
              while ( v26 )
              {
                v28 = *(_WORD *)&v24[v27];
                if ( !v28 )
                  break;
                *(_WORD *)v24 = v28;
                --v26;
                v24 += 2;
                if ( !--v25 )
                  goto LABEL_41;
              }
              if ( !v25 )
LABEL_41:
                v24 -= 2;
              v4 = v49;
              *(_WORD *)v24 = 0;
              v23 = v25 != 0 ? 0 : -2147024774;
            }
            v16 = v23 != -2147024774 ? v23 : 0;
            if ( v16 >= 0 )
            {
              v29 = 64000;
              v30 = v4;
              do
              {
                if ( !*v30 )
                  break;
                ++v30;
                --v29;
              }
              while ( v29 );
              v31 = v29 != 0 ? 64000 - v29 : 0;
              v32 = v29 != 0 ? 0 : -2147024809;
              if ( v29 )
              {
                v33 = (char *)&v4[v31];
                v34 = 64000 - v31;
                if ( v31 == 64000 )
                  goto LABEL_55;
                v35 = 2147483646;
                v36 = (char *)((char *)L"\r\n" - v33);
                while ( v35 )
                {
                  v37 = *(_WORD *)&v36[(_DWORD)v33];
                  if ( !v37 )
                    break;
                  *(_WORD *)v33 = v37;
                  --v35;
                  v33 += 2;
                  if ( !--v34 )
                    goto LABEL_55;
                }
                if ( !v34 )
LABEL_55:
                  v33 -= 2;
                *(_WORD *)v33 = 0;
                v32 = v34 != 0 ? 0 : -2147024774;
              }
              v16 = v32 != -2147024774 ? v32 : 0;
              if ( v16 >= 0 )
                goto LABEL_59;
            }
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          v19,
          v39,
          v40,
          v41);
      }
    }
    else
    {
      v16 = StreamHelper_Write<unsigned int>(0, 0, (unsigned int)v48, v48, 0, v17);
      if ( v16 >= 0 )
        goto LABEL_27;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (void *)v16,
      v39,
      v40,
      v41);
    if ( v16 < 0 )
      break;
LABEL_59:
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v55);
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v54);
    v57 = -1;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v56);
    v9 = v47;
    v10 = v50 + 1;
    v50 = v10;
    if ( v10 >= *((_DWORD *)v47 + 3) )
      return 0;
    v4 = v49;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (void *)v16,
    v39,
    v40,
    v41);
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v55);
LABEL_63:
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v54);
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v56);
  return (void *)v16;
}
