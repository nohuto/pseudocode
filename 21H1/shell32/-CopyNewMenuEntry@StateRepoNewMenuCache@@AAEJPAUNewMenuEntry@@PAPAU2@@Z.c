/*
 * XREFs of ?CopyNewMenuEntry@StateRepoNewMenuCache@@AAEJPAUNewMenuEntry@@PAPAU2@@Z @ 0x69C71824
 * Callers:
 *     ??R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ @ 0x699A2F97 (--R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ.c)
 * Callees:
 *     ??$?8$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@YG_NABV?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@0@$$T@Z @ 0x6993726C (--$-8$$BY0A@W4IconItemFlags@@U-$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@YG_NABV-$.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x69937273 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@1@PBGI@Z @ 0x69937D66 (-make_cotaskmem_string_nothrow@wil@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAG.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QBE_NXZ @ 0x69983CAA (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ??$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YG?AV?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@XZ @ 0x69C7109B (--$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YG-AV-$unique_ptr@UNewMenuEntry@@U-$default_delet.c)
 *     ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QAE@XZ @ 0x69C71226 (--1-$unique_ptr@UNewMenuEntry@@U-$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QAE@XZ.c)
 */

int __thiscall StateRepoNewMenuCache::CopyNewMenuEntry(
        StateRepoNewMenuCache *this,
        struct NewMenuEntry *a2,
        struct NewMenuEntry **a3)
{
  int v3; // edi
  int *v4; // ebx
  int *cotaskmem_string_nothrow; // eax
  int *v6; // eax
  int *v7; // eax
  int *v8; // eax
  int *v9; // eax
  struct NewMenuEntry *v10; // ecx
  int *v12; // eax
  int *v13; // eax
  int *v14; // eax
  unsigned int v15; // [esp+0h] [ebp-38h]
  const char *v16; // [esp+4h] [ebp-34h]
  int v17; // [esp+8h] [ebp-30h]
  int v18; // [esp+10h] [ebp-28h] BYREF
  int v19; // [esp+14h] [ebp-24h] BYREF
  int v20; // [esp+18h] [ebp-20h] BYREF
  int v21; // [esp+1Ch] [ebp-1Ch] BYREF
  int v22; // [esp+20h] [ebp-18h] BYREF
  int v23; // [esp+24h] [ebp-14h] BYREF
  int v24; // [esp+28h] [ebp-10h] BYREF
  struct NewMenuEntry *v25; // [esp+2Ch] [ebp-Ch] BYREF
  unsigned int v26; // [esp+30h] [ebp-8h] BYREF

  v3 = 0;
  v25 = a2;
  *a3 = 0;
  wil::make_unique_nothrow<NewMenuEntry,>((NewMenuEntry **)&v26);
  v4 = (int *)v26;
  if ( !v26 )
    goto LABEL_15;
  cotaskmem_string_nothrow = (int *)wil::make_cotaskmem_string_nothrow(&v24, -1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v4,
    cotaskmem_string_nothrow);
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v24);
  if ( wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v4) )
    goto LABEL_15;
  if ( wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator bool((_DWORD *)a2 + 1) )
  {
    v6 = (int *)wil::make_cotaskmem_string_nothrow(&v23, -1);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v4 + 1,
      v6);
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v23);
    if ( wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v4 + 1) )
      goto LABEL_15;
  }
  if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator bool((_DWORD *)a2 + 4) )
  {
    v12 = (int *)wil::make_cotaskmem_string_nothrow(&v19, -1);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v4 + 2,
      v12);
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v19);
    if ( !wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v4 + 2) )
    {
      v13 = (int *)wil::make_cotaskmem_string_nothrow(&v18, -1);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        v4 + 3,
        v13);
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v18);
      if ( !wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v4 + 3) )
      {
        v14 = (int *)wil::make_cotaskmem_string_nothrow(&v25, -1);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          v4 + 9,
          v14);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v25);
        if ( !wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v4 + 9) )
          goto LABEL_10;
      }
    }
LABEL_15:
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (void *)0x8007000E,
      v15,
      v16,
      v17);
    goto LABEL_11;
  }
  v7 = (int *)wil::make_cotaskmem_string_nothrow(&v22, -1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v4 + 4,
    v7);
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v22);
  if ( wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v4 + 4) )
    goto LABEL_15;
  v8 = (int *)wil::make_cotaskmem_string_nothrow(&v21, -1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v4 + 5,
    v8);
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v21);
  if ( wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v4 + 5) )
    goto LABEL_15;
  v9 = (int *)wil::make_cotaskmem_string_nothrow(&v20, -1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v4 + 6,
    v9);
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v20);
  if ( wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v4 + 6) )
    goto LABEL_15;
  v10 = v25;
  v4[7] = *((_DWORD *)v25 + 7);
  v4[8] = *((_DWORD *)v10 + 8);
LABEL_10:
  v26 = 0;
  *a3 = (struct NewMenuEntry *)v4;
LABEL_11:
  wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>((int *)&v26);
  return v3;
}
