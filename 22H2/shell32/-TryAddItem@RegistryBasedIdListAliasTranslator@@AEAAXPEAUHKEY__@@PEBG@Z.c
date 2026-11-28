/*
 * XREFs of ?TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x18012A2F4
 * Callers:
 *     ?AddItems@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x18012A1D8 (-AddItems@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800AC030 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D65F4 (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$_Insert_or_assign@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@1@@Z @ 0x180129F08 (--$_Insert_or_assign@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr.c)
 *     ??R?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@QEBAXPEAUTranslateItem@RegistryBasedIdListAliasTranslator@@@Z @ 0x18012A19C (--R-$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@QEBAXPEAUTranslateI.c)
 *     ??1?$out_param_t@V?$unique_ptr@UAssociationElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801FE0A0 (--1-$out_param_t@V-$unique_ptr@UAssociationElement@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18020264C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1802300A0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     SHILCreateFromPath @ 0x180296000 (SHILCreateFromPath.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
void __fastcall RegistryBasedIdListAliasTranslator::TryAddItem(
        RegistryBasedIdListAliasTranslator *this,
        HKEY a2,
        unsigned __int16 *a3)
{
  LSTATUS String; // eax
  LSTATUS v7; // eax
  wil::details::in1diag3 *v8; // rcx
  HRESULT v9; // eax
  wil::details::in1diag3 *v10; // rcx
  HRESULT v11; // eax
  wil::details::in1diag3 *v12; // rcx
  void **v13; // rax
  void **v14; // rdx
  void *v15; // rcx
  void *v16; // r8
  char *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // [rsp+20h] [rbp-4A8h]
  int v23; // [rsp+20h] [rbp-4A8h]
  void **v24; // [rsp+30h] [rbp-498h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-490h] BYREF
  char v26; // [rsp+40h] [rbp-488h]
  char v27[32]; // [rsp+48h] [rbp-480h] BYREF
  void *v28; // [rsp+68h] [rbp-460h] BYREF
  void *v29; // [rsp+70h] [rbp-458h] BYREF
  void **v30; // [rsp+78h] [rbp-450h] BYREF
  WCHAR pszPath[264]; // [rsp+80h] [rbp-448h] BYREF
  WCHAR v32[264]; // [rsp+290h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+0h]

  String = SHRegGetStringEx(a2, a3, L"Source", 2u, pszPath, 0x104u);
  if ( String < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x78,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
      (const char *)(unsigned int)String,
      v22);
    goto LABEL_12;
  }
  v7 = SHRegGetStringEx(a2, a3, L"Target", 2u, v32, 0x104u);
  v8 = retaddr;
  if ( v7 < 0 )
  {
LABEL_12:
    wil::details::in1diag3::_Throw_Hr(
      v8,
      (void *)0x7B,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
      (const char *)(unsigned int)v7,
      v23);
    goto LABEL_13;
  }
  v29 = 0LL;
  v28 = 0LL;
  v24 = &v29;
  ppidl = 0LL;
  v26 = 1;
  v9 = SHILCreateFromPath(pszPath, &ppidl, 0LL);
  v10 = retaddr;
  if ( v9 < 0 )
  {
LABEL_13:
    wil::details::in1diag3::_Throw_Hr(
      v10,
      (void *)0x80,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
      (const char *)(unsigned int)v9,
      v23);
    goto LABEL_14;
  }
  wil::details::out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v24);
  v24 = &v28;
  ppidl = 0LL;
  v26 = 1;
  v11 = SHILCreateFromPath(v32, &ppidl, 0LL);
  v12 = retaddr;
  if ( v11 < 0 )
  {
LABEL_14:
    wil::details::in1diag3::_Throw_Hr(
      v12,
      (void *)0x81,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
      (const char *)(unsigned int)v11,
      v23);
    __debugbreak();
    RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor_0(v20, v19, v21);
    return;
  }
  wil::details::out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v24);
  v13 = (void **)operator new(0x10uLL);
  v14 = v13;
  if ( v13 )
  {
    *v13 = 0LL;
    v13[1] = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  v30 = v14;
  v15 = *v14;
  *v14 = v29;
  v29 = v15;
  v16 = v14[1];
  v14[1] = v28;
  v28 = v16;
  v17 = std::wstring::wstring(v27, a3);
  std::map<std::wstring,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>>::_Insert_or_assign<std::wstring,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>>(
    (__int64 *)this,
    (__int64)&v24,
    (__int64)v17,
    (__int64 *)&v30);
  std::wstring::~wstring(v27);
  if ( v30 )
    std::default_delete<RegistryBasedIdListAliasTranslator::TranslateItem>::operator()(v18, v30);
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v28,
    0LL);
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v29,
    0LL);
}
