/*
 * XREFs of ?GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z @ 0x69C7756E
 * Callers:
 *     ?Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z @ 0x69C76F2A (-Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69937D60 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QBE_NXZ @ 0x69983CAA (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEPAPAGXZ @ 0x69983CB1 (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEPAPAGXZ.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGZZ @ 0x69987997 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTask.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConstructPathToTemplateFile@@YGJPAUNewMenuEntry@@PAGI@Z @ 0x69C76972 (-ConstructPathToTemplateFile@@YGJPAUNewMenuEntry@@PAGI@Z.c)
 *     ?GetItemTypeTextForNewFile@@YGJPBGPAPAG@Z @ 0x69C772CF (-GetItemTypeTextForNewFile@@YGJPBGPAPAG@Z.c)
 *     ?TryDisplayNameAsResource@@YGJPAUNewMenuEntry@@PBGPAPAG@Z @ 0x69C79565 (-TryDisplayNameAsResource@@YGJPAUNewMenuEntry@@PBGPAPAG@Z.c)
 *     ?_IsPermittedNewMenuExtension@@YGHPBG@Z @ 0x69C7BEF8 (-_IsPermittedNewMenuExtension@@YGHPBG@Z.c)
 */

void *__userpurge GetShellNewInfoFromStateRepository@<eax>(
        WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct NewMenuEntry *a3,
        struct NEWOBJECTINFO *a4,
        bool *a5)
{
  struct NewMenuEntry *v7; // eax
  const WCHAR *v8; // edi
  void *ItemTypeTextForNewFile; // esi
  unsigned __int16 **v11; // ecx
  __int16 v12; // dx
  struct NewMenuEntry *v13; // eax
  _DWORD *v14; // eax
  _DWORD *v15; // eax
  size_t v16; // [esp-4h] [ebp-DF8h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-DF4h]
  unsigned int v18; // [esp+0h] [ebp-DF4h]
  unsigned __int16 *v19; // [esp+0h] [ebp-DF4h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-DF0h]
  char *v21; // [esp+4h] [ebp-DF0h]
  int v22; // [esp+8h] [ebp-DECh]
  _BYTE v23[3520]; // [esp+10h] [ebp-DE4h] BYREF
  struct NewMenuEntry *v24; // [esp+DD0h] [ebp-24h]
  unsigned __int16 *v25[3]; // [esp+DD4h] [ebp-20h] BYREF
  const WCHAR *v26[4]; // [esp+DE0h] [ebp-14h] BYREF
  int v27; // [esp+DF0h] [ebp-4h]

  v26[0] = a1;
  LODWORD(v16) = 3520;
  v24 = a3;
  memset(v23, 0, v16);
  v7 = v24;
  qmemcpy(a1, v23, 0xDC0u);
  *(_BYTE *)v7 = 0;
  if ( _IsPermittedNewMenuExtension(v17) )
  {
    v8 = v26[0];
    ItemTypeTextForNewFile = (void *)StringCchCopyW(255, (char *)v26[0] + 3008, *(unsigned __int16 **)a2, v18, v20);
    if ( (int)ItemTypeTextForNewFile < 0 )
    {
LABEL_3:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
        ItemTypeTextForNewFile,
        (unsigned int)v19,
        v21,
        v22);
      return ItemTypeTextForNewFile;
    }
    if ( wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator bool((_DWORD *)(a2 + 16)) )
    {
      ItemTypeTextForNewFile = (void *)StringCchCopyW(
                                         260,
                                         (char *)v8 + 1968,
                                         *v11,
                                         (unsigned int)v19,
                                         (const unsigned __int16 *)v21);
      if ( (int)ItemTypeTextForNewFile < 0 )
        goto LABEL_3;
      ItemTypeTextForNewFile = (void *)StringCchCopyW(
                                         130,
                                         (char *)v8 + 1180,
                                         *(unsigned __int16 **)(a2 + 20),
                                         (unsigned int)v19,
                                         (const unsigned __int16 *)v21);
      if ( (int)ItemTypeTextForNewFile < 0 )
        goto LABEL_3;
      ItemTypeTextForNewFile = (void *)StringCchCopyW(
                                         260,
                                         (char *)v8 + 1440,
                                         *(unsigned __int16 **)(a2 + 24),
                                         (unsigned int)v19,
                                         (const unsigned __int16 *)v21);
      if ( (int)ItemTypeTextForNewFile < 0 )
        goto LABEL_3;
      *((_DWORD *)v8 + 490) = *(_DWORD *)(a2 + 28);
      *((_DWORD *)v8 + 491) = *(_DWORD *)(a2 + 32);
    }
    else
    {
      ItemTypeTextForNewFile = ConstructPathToTemplateFile(
                                 (WCHAR *)v8 + 1244,
                                 a2,
                                 (struct NewMenuEntry *)v11,
                                 v19,
                                 (unsigned int)v21);
      if ( (int)ItemTypeTextForNewFile < 0 )
        goto LABEL_3;
    }
    memset(v25, 0, sizeof(v25));
    v27 = 0;
    if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator bool((_DWORD *)(a2 + 4))
      || **(_WORD **)(a2 + 4) == v12 )
    {
      if ( wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator bool((_DWORD *)(a2 + 16)) )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v26);
        LOBYTE(v27) = 1;
        ItemTypeTextForNewFile = (void *)wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                                           (int)v26,
                                           (int)L"foo%s",
                                           *(_DWORD *)a2);
        if ( (int)ItemTypeTextForNewFile < 0
          || (v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&(v25),
              ItemTypeTextForNewFile = GetItemTypeTextForNewFile(v26[0], v14),
              (int)ItemTypeTextForNewFile < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
            ItemTypeTextForNewFile,
            (unsigned int)v19,
            v21,
            v22);
          wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)v26);
LABEL_26:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)v25);
          return ItemTypeTextForNewFile;
        }
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)v26);
      }
      else if ( v8 != (const WCHAR *)-2488 )
      {
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&(v25);
        ItemTypeTextForNewFile = GetItemTypeTextForNewFile(v8 + 1244, v15);
        if ( (int)ItemTypeTextForNewFile < 0 )
          goto LABEL_25;
      }
    }
    else
    {
      v13 = (struct NewMenuEntry *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&(v25);
      ItemTypeTextForNewFile = (void *)TryDisplayNameAsResource(v13, v19, (unsigned __int16 **)v21);
      if ( (int)ItemTypeTextForNewFile < 0 )
        goto LABEL_25;
      if ( !v25[0] )
      {
        ItemTypeTextForNewFile = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                           (char **)v25,
                                           *(const unsigned __int16 **)(a2 + 4),
                                           0xFFFFFFFF);
        if ( (int)ItemTypeTextForNewFile < 0 )
          goto LABEL_25;
      }
    }
    ItemTypeTextForNewFile = (void *)StringCchCopyW(
                                       64,
                                       (char *)v8 + 12,
                                       v25[0],
                                       (unsigned int)v19,
                                       (const unsigned __int16 *)v21);
    if ( (int)ItemTypeTextForNewFile < 0 )
    {
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
        ItemTypeTextForNewFile,
        (unsigned int)v19,
        v21,
        v22);
      goto LABEL_26;
    }
    *(_BYTE *)v24 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)v25);
  }
  return 0;
}
