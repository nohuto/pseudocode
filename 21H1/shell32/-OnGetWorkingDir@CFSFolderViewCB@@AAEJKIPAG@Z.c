/*
 * XREFs of ?OnGetWorkingDir@CFSFolderViewCB@@AAEJKIPAG@Z @ 0x69C1F5CE
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UAGJIIJ@Z @ 0x698CA900 (-RealMessage@CFSFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x699395AF (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605@@@details@wil@@QAE_NXZ @ 0x6999D073 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AAEJKIPAPAG@Z @ 0x69C1F67A (-OnGetWorkingDirAlloc@CFSFolderViewCB@@AAEJKIPAPAG@Z.c)
 */

void *__thiscall CFSFolderViewCB::OnGetWorkingDir(
        CFSFolderViewCB *this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  unsigned __int16 **v5; // eax
  unsigned int v6; // ecx
  void *WorkingDirAlloc; // eax
  void *v8; // esi
  int v9; // esi
  int (__thiscall *v10)(_DWORD, int, _DWORD, int, int); // edi
  int v11; // eax
  unsigned int v13; // [esp+0h] [ebp-24h]
  const char *v14; // [esp+4h] [ebp-20h]
  int v15; // [esp+8h] [ebp-1Ch]
  unsigned __int16 *v16[5]; // [esp+10h] [ebp-14h] BYREF

  v16[0] = 0;
  v16[4] = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605>::GetImpl'::`2'::impl) )
  {
    v5 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(v16);
    WorkingDirAlloc = (void *)CFSFolderViewCB::OnGetWorkingDirAlloc(this, v6, v6, v5);
    v8 = WorkingDirAlloc;
    if ( (int)WorkingDirAlloc < 0 )
      goto LABEL_6;
  }
  else
  {
    v9 = *((_DWORD *)this + 10);
    v10 = *(int (__thiscall **)(_DWORD, int, _DWORD, int, int))(*(_DWORD *)v9 + 56);
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(v16);
    WorkingDirAlloc = (void *)v10(v10, v9, 0, 1, v11);
    v8 = WorkingDirAlloc;
    if ( (int)WorkingDirAlloc < 0 )
    {
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\fstree.cpp",
        WorkingDirAlloc,
        v13,
        v14,
        v15);
      goto LABEL_7;
    }
  }
  WorkingDirAlloc = (void *)StringCchCopyW(a3, (char *)a4, v16[0], v13, (const unsigned __int16 *)v14);
  v8 = WorkingDirAlloc;
  if ( (int)WorkingDirAlloc < 0 )
    goto LABEL_6;
LABEL_7:
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)v16);
  return v8;
}
