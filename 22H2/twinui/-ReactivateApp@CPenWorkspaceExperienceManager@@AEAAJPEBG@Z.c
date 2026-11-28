/*
 * XREFs of ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180214F94
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1802129E8 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180214470 (-OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x1802158DC (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180216058 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1800430A8 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180053BAC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800ADF74 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x18020A69C (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18022B620 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPenWorkspaceExperienceManager::ReactivateApp(
        CPenWorkspaceExperienceManager *this,
        const unsigned __int16 *a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // r9
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // r8d
  __int64 v11; // rdx
  HSTRING Reserved1; // rdx
  __int64 v13; // r8
  unsigned int v14; // r8d
  HSTRING v15; // rbx
  HSTRING v16; // [rsp+28h] [rbp-29h]
  struct Windows::Foundation::Collections::IPropertySet *v17; // [rsp+40h] [rbp-11h]
  __int64 v18; // [rsp+48h] [rbp-9h] BYREF
  HSTRING string; // [rsp+50h] [rbp-1h] BYREF
  HSTRING v20; // [rsp+58h] [rbp+7h] BYREF
  const unsigned __int16 *v21[2]; // [rsp+60h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v21[1] = (const unsigned __int16 *)-2LL;
  v21[0] = a2;
  v4 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v4 > 5u )
  {
    v18 = (__int64)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v4,
      (unsigned __int8 *)dword_1804E2456,
      0LL,
      v5,
      (const WCHAR **)&v18);
  }
  if ( *((_DWORD *)this + 147) == 3 )
    return 2147483660LL;
  if ( !*a2 )
    return 2147549183LL;
  v20 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v23,
         (__int64 *)&v20);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v18 = (__int64)v20;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    string = 0LL;
    v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
           (Microsoft::WRL::Wrappers::HString *)&string,
           v21);
    v8 = v9;
    if ( v9 >= 0 )
    {
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &hstringHeader,
                             (const WCHAR **)off_18048D1C8,
                             v10)[1].Reserved.Reserved1;
      v9 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
             Reserved1,
             v13);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v15 = v20;
        v16 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                         &hstringHeader,
                         (const WCHAR **)off_18048D1B8,
                         v14)[1].Reserved.Reserved1;
        v9 = ExperienceManagerUtils::RaiseReactivatedEvent(
               *((ExperienceManagerUtils **)this + 20),
               (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 66),
               *((_QWORD *)this + 18),
               *((HSTRING *)this + 19),
               v16,
               v15,
               0LL,
               v17);
        v8 = v9;
        if ( v9 >= 0 )
        {
          v8 = 0;
          goto LABEL_17;
        }
        v11 = 1516LL;
      }
      else
      {
        v11 = 1515LL;
      }
    }
    else
    {
      v11 = 1514LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
LABEL_17:
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5E6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
  return v8;
}
