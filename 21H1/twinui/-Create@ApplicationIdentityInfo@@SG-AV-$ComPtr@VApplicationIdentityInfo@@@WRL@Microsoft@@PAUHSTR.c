/*
 * XREFs of ?Create@ApplicationIdentityInfo@@SG?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PAUHSTRING__@@KKPAUIInspectable@@@Z @ 0x101E2A2C
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Instance@DesktopAppXProvider@@KGPAV1@XZ @ 0x10130568 (-Instance@DesktopAppXProvider@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$Make@VApplicationIdentityInfo@@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAKAAKAAPAUIInspectable@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationIdentityInfo@@@12@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAK4AAPAUIInspectable@@@Z @ 0x101E1C89 (--$Make@VApplicationIdentityInfo@@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAKAAKAAPAUIInspectabl.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x101E1FFB (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x101E2D1C (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QAEXXZ @ 0x101E40B3 (-StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101E426A (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x101E4C5A (-_Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101E4D7F (-reset@-$shared_object@V-$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param_ea_101E4D7F.c)
 */

int *__fastcall ApplicationIdentityInfo::Create(int *a1, HSTRING a2, unsigned int a3, int a4, struct IInspectable *a5)
{
  const WCHAR *StringRawBuffer; // eax
  void *v8; // eax
  int v9; // eax
  void *v10; // ecx
  void *PackageStatus; // eax
  int v12; // ecx
  struct DesktopAppXProvider *v13; // eax
  size_t v15; // [esp-Ch] [ebp-314h]
  size_t v16; // [esp+0h] [ebp-308h]
  size_t v17; // [esp+0h] [ebp-308h]
  int v18; // [esp+0h] [ebp-308h]
  unsigned int v19; // [esp+4h] [ebp-304h]
  const char *v20; // [esp+8h] [ebp-300h]
  unsigned int v21; // [esp+Ch] [ebp-2FCh]
  HSTRING v22; // [esp+1Ch] [ebp-2ECh] BYREF
  struct IInspectable *v23; // [esp+20h] [ebp-2E8h] BYREF
  UINT32 packageFamilyNameLength; // [esp+24h] [ebp-2E4h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [esp+28h] [ebp-2E0h] BYREF
  int v26; // [esp+2Ch] [ebp-2DCh] BYREF
  int v27; // [esp+30h] [ebp-2D8h] BYREF
  void **v28; // [esp+34h] [ebp-2D4h] BYREF
  _BYTE v29[12]; // [esp+38h] [ebp-2D0h] BYREF
  int v30; // [esp+44h] [ebp-2C4h]
  int v31; // [esp+50h] [ebp-2B8h]
  GUID ActivityId; // [esp+58h] [ebp-2B0h] BYREF
  _BYTE v33[104]; // [esp+78h] [ebp-290h] BYREF
  volatile signed __int32 *v34; // [esp+E0h] [ebp-228h] BYREF
  _BYTE v35[4]; // [esp+ECh] [ebp-21Ch] BYREF
  unsigned __int16 v36[128]; // [esp+F0h] [ebp-218h] BYREF
  WCHAR packageRelativeApplicationId[66]; // [esp+1F0h] [ebp-118h] BYREF
  WCHAR packageFamilyName[72]; // [esp+274h] [ebp-94h] BYREF
  int v39; // [esp+304h] [ebp-4h]
  void *retaddr; // [esp+30Ch] [ebp+4h]

  v26 = (int)a1;
  v22 = a2;
  v23 = a5;
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v28,
    (int)"CreateApplicationIdentityInfo",
    v16);
  v28 = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  DesktopAppXProvider::CreateApplicationIdentityInfo::StartActivity((DesktopAppXProvider::CreateApplicationIdentityInfo *)&v28);
  LODWORD(v16) = 130;
  v39 = 1;
  memset(packageFamilyName, 0, v16);
  LODWORD(v15) = 132;
  packageFamilyNameLength = 65;
  memset(packageRelativeApplicationId, 0, v15);
  packageRelativeApplicationIdLength = 66;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0);
  v8 = (void *)ParseApplicationUserModelId(
                 StringRawBuffer,
                 &packageFamilyNameLength,
                 packageFamilyName,
                 &packageRelativeApplicationIdLength,
                 packageRelativeApplicationId);
  if ( v8 )
    wil::details::in1diag3::_Throw_Win32(
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v8,
      HIDWORD(v17),
      v20,
      v21);
LABEL_3:
  LODWORD(v17) = 256;
  memset(v36, 0, v17);
  v26 = 128;
  v9 = RegisterDesktopAppXPackageFamilyIfNecessary(packageFamilyName, (a3 >> 4) & 1, &v26, v36, 0);
  v10 = retaddr;
  if ( v9 >= 0 )
    goto LABEL_6;
  v18 = v9;
LABEL_5:
  wil::details::in1diag3::_Throw_Hr(
    v10,
    (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
    (void *)v18,
    v19,
    v20,
    v21);
  while ( 1 )
  {
LABEL_6:
    v27 = 0;
    PackageStatus = (void *)GetPackageStatus(v36, &v27);
    if ( PackageStatus )
    {
      wil::details::in1diag3::_Throw_Win32(
        (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
        PackageStatus,
        v19,
        v20,
        v21);
      goto LABEL_3;
    }
    v10 = retaddr;
    if ( (v27 & 0x98) != 0 )
    {
      v18 = -2147009190;
      goto LABEL_5;
    }
    v10 = retaddr;
    if ( (v27 & 0x347) != 0 )
    {
      v18 = -2147009284;
      goto LABEL_5;
    }
    Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short (&)[128],unsigned short (&)[65],unsigned long &,unsigned long &,IInspectable * &>(
      a1,
      &v22,
      (unsigned __int16 *)packageRelativeApplicationId,
      v36,
      (unsigned __int16 *)packageFamilyName,
      &a3,
      (unsigned int *)&a4,
      &v23);
    if ( *a1 )
      break;
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (void *)0x8007000E,
      v19,
      v20,
      v21);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v12);
  v28 = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v28);
  wil::details::shared_object<wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v35);
  wil::details::shared_buffer::reset(&v34);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
  if ( v31 == 1 )
  {
    v31 = 2;
    v13 = DesktopAppXProvider::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), &ActivityId);
  }
  v31 = 3;
  if ( v30 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  return a1;
}
