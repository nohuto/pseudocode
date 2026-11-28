/*
 * XREFs of ?RuntimeClassInitialize@ModalWindowExperienceManager@@QAEJPBGABU_GUID@@@Z @ 0x10114999
 * Callers:
 *     ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AAY0DF@$$CBGABU_GUID@@@Details@WRL@Microsoft@@YGJPAPAVModalWindowExperienceManager@@AAY0DF@$$CBGABU_GUID@@@Z @ 0x10114911 (--$MakeAndInitialize@VModalWindowExperienceManager@@V1@AAY0DF@$$CBGABU_GUID@@@Details@WRL@Micros.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x10114A78 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTask.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall ModalWindowExperienceManager::RuntimeClassInitialize(
        ModalWindowExperienceManager *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  const struct _GUID *v4; // edi
  void **v5; // esi
  struct _GUID *v6; // edi
  int v7; // esi
  int v8; // edx
  unsigned int v10; // [esp+0h] [ebp-74h]
  const char *v11; // [esp+4h] [ebp-70h]
  int v12; // [esp+8h] [ebp-6Ch]
  void (__stdcall *v13)(LPVOID); // [esp+10h] [ebp-64h] BYREF
  const struct _GUID *v14; // [esp+14h] [ebp-60h] BYREF
  const struct _GUID *v15; // [esp+18h] [ebp-5Ch] BYREF
  _DWORD v16[21]; // [esp+1Ch] [ebp-58h] BYREF
  int v17; // [esp+70h] [ebp-4h]
  int retaddr; // [esp+78h] [ebp+4h]

  v4 = a3;
  v14 = a3;
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(-1);
  v5 = (void **)((char *)this + 120);
  v17 = 0;
  if ( (const struct _GUID **)((char *)this + 120) != &v15 )
  {
    v6 = (struct _GUID *)v15;
    if ( *v5 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v5);
    *v5 = v6;
    v4 = v14;
    v15 = 0;
  }
  v17 = -1;
  if ( v15 )
  {
    v14 = v15;
    v13 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
  }
  if ( !*v5 )
  {
    v7 = -2147024882;
    v8 = 626;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)v7,
      v10,
      v11,
      v12);
    return v7;
  }
  v16[0] = v4->Data1;
  v16[1] = *(_DWORD *)&v4->Data2;
  v16[2] = *(_DWORD *)v4->Data4;
  v16[3] = *(_DWORD *)&v4->Data4[4];
  v16[4] = 0;
  v16[5] = 0;
  v16[6] = 856162897;
  v16[7] = dword_1004B2E8[1];
  v16[8] = dword_1004B2E8[2];
  v16[9] = dword_1004B2E8[3];
  v16[10] = 0;
  v16[11] = 0;
  v16[12] = -924716132;
  v16[13] = dword_1004B2D8[1];
  v16[14] = dword_1004B2D8[2];
  v16[15] = dword_1004B2D8[3];
  v16[16] = 0;
  v16[17] = 0;
  v7 = CImmersiveShellComponent::RegisterServiceInformation(
         (ModalWindowExperienceManager *)((char *)this + 24),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v16,
         3u);
  if ( v7 < 0 )
  {
    v8 = 634;
    goto LABEL_11;
  }
  return v7;
}
