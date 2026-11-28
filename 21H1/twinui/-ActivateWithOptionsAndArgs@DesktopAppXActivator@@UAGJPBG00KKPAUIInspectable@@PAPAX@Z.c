/*
 * XREFs of ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UAGJPBG00KKPAUIInspectable@@PAPAX@Z @ 0x101E2700
 * Callers:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UAGJPBG00KKPAPAX@Z @ 0x101E26A0 (-ActivateWithOptions@DesktopAppXActivator@@UAGJPBG00KKPAPAX@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Instance@DesktopAppXProvider@@KGPAV1@XZ @ 0x10130568 (-Instance@DesktopAppXProvider@@KGPAV1@XZ.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x101E1F82 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x101E1FC2 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_101E1FC2.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x101E2CAA (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QAEXPBG0@Z @ 0x101E3F96 (-StartActivity@Activation@DesktopAppXProvider@@QAEXPBG0@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101E4189 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101E4D1F (-reset@-$shared_object@V-$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

int __stdcall DesktopAppXActivator::ActivateWithOptionsAndArgs(
        DesktopAppXActivator *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        struct IInspectable *a7,
        void **a8)
{
  const unsigned __int16 *v8; // ecx
  bool v9; // al
  void *v10; // esi
  bool v11; // al
  void *v12; // eax
  void *v13; // ecx
  const unsigned __int16 *v14; // esi
  int v15; // eax
  int v16; // ecx
  void *v17; // eax
  struct DesktopAppXProvider *v18; // eax
  int v20; // [esp-BCh] [ebp-1D4h] BYREF
  unsigned __int16 **v21; // [esp-B8h] [ebp-1D0h]
  int v22; // [esp-B4h] [ebp-1CCh]
  int v23; // [esp-B0h] [ebp-1C8h]
  int v24; // [esp-ACh] [ebp-1C4h]
  int v25; // [esp-A8h] [ebp-1C0h]
  int v26; // [esp-A4h] [ebp-1BCh]
  int v27; // [esp-A0h] [ebp-1B8h]
  int v28; // [esp-9Ch] [ebp-1B4h]
  char v29; // [esp-98h] [ebp-1B0h]
  int v30; // [esp-94h] [ebp-1ACh]
  int v31; // [esp-90h] [ebp-1A8h]
  int v32; // [esp-8Ch] [ebp-1A4h]
  int v33; // [esp-88h] [ebp-1A0h]
  int v34; // [esp-84h] [ebp-19Ch]
  int v35; // [esp-80h] [ebp-198h]
  int v36; // [esp-7Ch] [ebp-194h]
  char v37; // [esp-78h] [ebp-190h]
  int v38; // [esp-74h] [ebp-18Ch]
  int v39; // [esp-70h] [ebp-188h]
  int v40; // [esp-6Ch] [ebp-184h]
  int v41; // [esp-68h] [ebp-180h]
  int v42; // [esp-64h] [ebp-17Ch]
  int v43; // [esp-60h] [ebp-178h]
  int v44; // [esp-5Ch] [ebp-174h]
  int v45; // [esp-58h] [ebp-170h]
  int v46; // [esp-54h] [ebp-16Ch]
  int v47; // [esp-50h] [ebp-168h]
  int v48; // [esp-4Ch] [ebp-164h]
  int v49; // [esp-48h] [ebp-160h]
  int v50; // [esp-44h] [ebp-15Ch]
  int v51; // [esp-40h] [ebp-158h]
  int v52; // [esp-3Ch] [ebp-154h]
  int v53; // [esp-38h] [ebp-150h]
  int v54; // [esp-34h] [ebp-14Ch]
  int v55; // [esp-30h] [ebp-148h]
  int v56; // [esp-2Ch] [ebp-144h]
  int v57; // [esp-28h] [ebp-140h]
  int v58; // [esp-24h] [ebp-13Ch]
  int v59; // [esp-20h] [ebp-138h]
  int v60; // [esp-1Ch] [ebp-134h]
  int v61; // [esp-18h] [ebp-130h]
  int v62; // [esp-14h] [ebp-12Ch]
  char v63; // [esp-10h] [ebp-128h]
  int v64; // [esp-Ch] [ebp-124h]
  wil::details::in1diag3 *v65; // [esp-8h] [ebp-120h]
  int v66; // [esp-4h] [ebp-11Ch]
  unsigned int v67; // [esp+0h] [ebp-118h]
  const char *v68; // [esp+4h] [ebp-114h]
  int v69; // [esp+8h] [ebp-110h]
  _DWORD v70[2]; // [esp+10h] [ebp-108h] BYREF
  const unsigned __int16 *v71; // [esp+18h] [ebp-100h]
  unsigned int v72; // [esp+1Ch] [ebp-FCh]
  unsigned __int16 *v73; // [esp+20h] [ebp-F8h] BYREF
  void *v74; // [esp+24h] [ebp-F4h] BYREF
  const unsigned __int16 *v75; // [esp+28h] [ebp-F0h]
  BOOL (__stdcall *v76)(HANDLE); // [esp+2Ch] [ebp-ECh] BYREF
  HSTRING_HEADER v77; // [esp+30h] [ebp-E8h] BYREF
  int v78; // [esp+48h] [ebp-D0h] BYREF
  _BYTE v79[12]; // [esp+4Ch] [ebp-CCh] BYREF
  int v80; // [esp+58h] [ebp-C0h]
  int v81; // [esp+64h] [ebp-B4h]
  GUID v82; // [esp+6Ch] [ebp-ACh] BYREF
  _BYTE v83[104]; // [esp+8Ch] [ebp-8Ch] BYREF
  volatile signed __int32 *v84; // [esp+F4h] [ebp-24h] BYREF
  _BYTE v85[20]; // [esp+100h] [ebp-18h] BYREF
  int v86; // [esp+114h] [ebp-4h]
  void *retaddr; // [esp+11Ch] [ebp+4h]

  v86 = 0;
  v8 = a3;
  v70[1] = this;
  v73 = a2;
  v71 = a4;
  v75 = a3;
  v72 = a6;
  v9 = (a5 & 6) != 0 && !a3;
  v10 = retaddr;
  if ( v9 )
  {
    v66 = -2147024809;
    v65 = (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp";
    goto LABEL_35;
  }
  v11 = 0;
  if ( (a5 & 0xE0) != 0 )
  {
    v8 = v75;
    if ( (a5 & 0xE0 & ((a5 & 0xE0) - 1)) != 0 )
      v11 = 1;
  }
  v10 = retaddr;
  if ( v11 )
  {
    v66 = -2147024809;
    v65 = (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp";
LABEL_35:
    v13 = v10;
LABEL_36:
    wil::details::in1diag3::_Throw_Hr(v13, v65, (void *)v66, v67, v68, v69);
    __debugbreak();
  }
  if ( (a5 & 0x100) != 0 )
  {
    v12 = retaddr;
    if ( (a5 & 1) != 0 )
    {
      v66 = -2147024809;
      v65 = (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp";
LABEL_15:
      v13 = v12;
      goto LABEL_36;
    }
    v12 = retaddr;
    if ( (a5 & 0xE0) == 0 )
    {
      v66 = -2147024809;
      v65 = (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp";
      goto LABEL_15;
    }
  }
  v10 = retaddr;
  if ( (a5 & 0x240) == 0x200 )
  {
    v66 = -2147024809;
    v65 = (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp";
    goto LABEL_35;
  }
  v14 = v8;
  if ( !v8 )
    v14 = (const unsigned __int16 *)&pszDefault;
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v78,
    (int)"Activation",
    (int)v8);
  v78 = (int)&DesktopAppXProvider::Activation::`vftable';
  DesktopAppXProvider::Activation::StartActivity((DesktopAppXProvider::Activation *)&v78, v73, v14);
  if ( a8 )
    *a8 = 0;
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v20,
    (int)&v78);
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &v77,
          (PCWSTR *)&v73,
          (const unsigned __int16 *)v76,
          (const unsigned __int16 *)&DesktopAppXProvider::Activation::`vftable',
          v21);
  LOBYTE(v86) = 2;
  DesktopAppXActivator::InnerActivate(
    &v74,
    *(_DWORD *)(v15 + 20),
    v75,
    v71,
    a5,
    v72,
    a7,
    v20,
    (char)v21,
    v22,
    v23,
    v24,
    v25,
    v26,
    v27,
    v28,
    v29,
    v30,
    v31,
    v32,
    v33,
    v34,
    v35,
    v36,
    v37,
    v38,
    v39,
    v40,
    v41,
    v42,
    v43,
    v44,
    v45,
    v46,
    v47,
    v48,
    v49,
    v50,
    v51,
    v52,
    v53,
    v54,
    v55,
    v56,
    v57,
    v58,
    v59,
    v60,
    v61,
    v62,
    v63,
    v64,
    v65,
    v66);
  LOBYTE(v86) = 1;
  if ( a8 )
  {
    v17 = v74;
    v74 = 0;
    *a8 = v17;
  }
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
  if ( v74 && v74 != (void *)-1 )
  {
    v70[0] = v74;
    v76 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v76, v70);
  }
  v78 = (int)&DesktopAppXProvider::Activation::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v78);
  wil::details::shared_object<wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v85);
  wil::details::shared_buffer::reset(&v84);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v83);
  if ( v81 == 1 )
  {
    v81 = 2;
    v18 = DesktopAppXProvider::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v18 + 1), &v82);
  }
  v81 = 3;
  if ( v80 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v79);
  return 0;
}
