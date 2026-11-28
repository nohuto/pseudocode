/*
 * XREFs of ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KKPEAUIInspectable@@@Z @ 0x1800104C8
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18000FF9C (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180010750 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800107CC (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ @ 0x180010A54 (-StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180010F20 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180011610 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAKAEAPEAUIInspectable@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAK4AEAPEAUIInspectable@@@Z @ 0x1800116B8 (--$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAKAEAPEAUII.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C3560 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018B5C0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall ApplicationIdentityInfo::Create(_QWORD *a1, HSTRING a2, unsigned int a3, __int64 a4, __int64 a5)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v9; // eax
  int v10; // eax
  unsigned int PackageStatus; // eax
  unsigned int packageRelativeApplicationId; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+44h] [rbp-BCh] BYREF
  UINT32 packageFamilyNameLength; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  int v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  _QWORD v20[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v21[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+1C0h] [rbp+C0h] BYREF
  WCHAR v23[72]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v24[256]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]

  v20[1] = -2LL;
  v20[2] = a1;
  v20[0] = a2;
  v19 = a5;
  v18 = 0;
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v21);
  v21[0] = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  DesktopAppXProvider::CreateApplicationIdentityInfo::StartActivity((DesktopAppXProvider::CreateApplicationIdentityInfo *)v21);
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  memset_0(v23, 0, 0x84uLL);
  packageRelativeApplicationIdLength = 66;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v9 = ParseApplicationUserModelId(
         StringRawBuffer,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         v23);
  if ( v9 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x47,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)v9,
      packageRelativeApplicationId);
    __debugbreak();
  }
  memset_0(v24, 0, sizeof(v24));
  v17 = 128;
  v10 = RegisterDesktopAppXPackageFamilyIfNecessary(packageFamilyName, (a3 >> 4) & 1, &v17, v24);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4F,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v10,
      0);
    __debugbreak();
  }
  v14 = 0;
  PackageStatus = GetPackageStatus(v24, &v14);
  if ( PackageStatus )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x56,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)PackageStatus,
      0);
    __debugbreak();
  }
  if ( (v14 & 0x98) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x59,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x80073D5ALL,
      0);
    __debugbreak();
  }
  if ( (v14 & 0x347) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x80073CFCLL,
      0);
    __debugbreak();
  }
  Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short (&)[128],unsigned short (&)[65],unsigned long &,unsigned long &,IInspectable * &>(
    a1,
    v20,
    v23,
    v24);
  v18 = 1;
  if ( !*a1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x8007000ELL,
      (int)packageFamilyName);
    JUMPOUT(0x1800FE1D0LL);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v21);
  v21[0] = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v21);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(v21);
  return a1;
}
