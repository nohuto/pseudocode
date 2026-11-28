/*
 * XREFs of ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x180011120
 * Callers:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x18018C3E0 (-ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z.c)
 * Callees:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18000FF9C (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1800103E8 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?zInternalStart@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180010C38 (-zInternalStart@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?get@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z @ 0x180010E6C (-get@-$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180011058 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1Activation@DesktopAppXProvider@@QEAA@XZ @ 0x180011388 (--1Activation@DesktopAppXProvider@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180011568 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag__ea_180011568.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A804 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18003B0BC (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800C1FCC (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C398C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@5@Z @ 0x18018C0E4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U3@@-$_tlgWriteTempl.c)
 *     CentennialActivationRemovePIIfromFilePath @ 0x18018C460 (CentennialActivationRemovePIIfromFilePath.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopAppXActivator::ActivateWithOptionsAndArgs(
        DesktopAppXActivator *this,
        const unsigned __int16 *a2,
        const char *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        struct IInspectable *a7,
        void **a8)
{
  const char *v8; // r14
  _DWORD *v9; // r15
  char *v12; // rbx
  char v13; // al
  char v14; // cl
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rax
  int v19; // edx
  const char *v20; // r9
  __int64 result; // rax
  char v22; // al
  __int64 v23; // r14
  int v24; // eax
  int v25; // [rsp+20h] [rbp-368h]
  int v26[2]; // [rsp+50h] [rbp-338h] BYREF
  __int64 v27; // [rsp+58h] [rbp-330h] BYREF
  __int64 v28; // [rsp+60h] [rbp-328h] BYREF
  __int64 v29; // [rsp+68h] [rbp-320h] BYREF
  __int64 v30; // [rsp+70h] [rbp-318h] BYREF
  const unsigned __int16 *v31; // [rsp+78h] [rbp-310h] BYREF
  __int64 v32; // [rsp+80h] [rbp-308h]
  __int64 v33; // [rsp+88h] [rbp-300h]
  DesktopAppXActivator *v34; // [rsp+90h] [rbp-2F8h]
  __int64 v35; // [rsp+98h] [rbp-2F0h]
  __int64 v36[40]; // [rsp+A0h] [rbp-2E8h] BYREF
  void **v37; // [rsp+1E0h] [rbp-1A8h] BYREF
  _BYTE v38[24]; // [rsp+1E8h] [rbp-1A0h] BYREF
  int v39; // [rsp+200h] [rbp-188h]
  __int64 v40; // [rsp+210h] [rbp-178h]
  _BYTE v41[32]; // [rsp+320h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  v35 = -2LL;
  try
  {
    v33 = (__int64)a4;
    v34 = this;
    v31 = a2;
    v26[0] = a6;
    v32 = (__int64)a7;
    v12 = 0LL;
    if ( (a5 & 6) == 0 || a3 )
    {
      v13 = 0;
      v14 = 1;
    }
    else
    {
      v14 = 1;
      v13 = 1;
    }
    if ( v13 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10A,
        (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)0x80070057LL,
        v25);
    }
    else
    {
      v15 = (unsigned __int8)a5 & 0xE0;
      if ( (a5 & 0xE0) == 0 )
        goto LABEL_31;
    }
    if ( !(_DWORD)v15 || ((v15 - 1) & (unsigned int)v15) != 0 )
    {
      v22 = v14;
      goto LABEL_7;
    }
LABEL_31:
    v22 = 0;
LABEL_7:
    if ( v22 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10E,
        (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)0x80070057LL,
        v25);
    }
    else if ( (a5 & 0x100) == 0 )
    {
      goto LABEL_9;
    }
    if ( ((unsigned __int8)a5 & (unsigned __int8)v14) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x113,
        (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)0x80070057LL,
        v25);
    if ( !(_DWORD)v15 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x114,
        (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)0x80070057LL,
        v25);
LABEL_37:
      if ( (a5 & 0x40) == 0 )
      {
LABEL_11:
        if ( v14 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x119,
            (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
            (const char *)0x80070057LL,
            v25);
        }
        else
        {
          v8 = &word_1804A34A3[1];
          if ( a3 )
            v8 = a3;
          wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v37);
          v37 = &DesktopAppXProvider::Activation::`vftable';
          wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)&v37);
          v17 = wil::details::static_lazy<DesktopAppXProvider>::get(
                  v16,
                  _lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_);
          v9 = (_DWORD *)v17[1];
          if ( *v9 <= 5u || !(unsigned __int8)tlgKeywordOn(v17[1], 0x400000000000LL) )
            goto LABEL_16;
        }
        if ( v8 )
          v23 = CentennialActivationRemovePIIfromFilePath(v8);
        else
          v23 = 0LL;
        v29 = v23;
        v28 = (__int64)a2;
        LODWORD(v27) = GetCurrentThreadId();
        v30 = 0LL;
        v24 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v37);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          (int)v9,
          (int)&dword_1804E22A9,
          v40 + 8,
          v24,
          (__int64)&v30,
          (__int64)&v27,
          (__int64)&v28,
          (__int64)&v29);
LABEL_16:
        if ( !v39 )
          wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v38);
        if ( a8 )
          *a8 = 0LL;
        wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v36,
          (__int64)&v37);
        v36[0] = (__int64)&DesktopAppXProvider::Activation::`vftable';
        v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v41, &v31);
        DesktopAppXActivator::InnerActivate(
          v34,
          (HANDLE *)v26,
          *(HSTRING *)(v18 + 24),
          (__int64)a3,
          (const WCHAR *)v33,
          a5,
          v26[0],
          v32,
          (DesktopAppXProvider::Activation *)v36);
        if ( a8 )
          *a8 = *(void **)v26;
        else
          v12 = *(char **)v26;
        wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)&v37,
          v19);
        if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v12);
        DesktopAppXProvider::Activation::~Activation((DesktopAppXProvider::Activation *)&v37);
        return 0LL;
      }
LABEL_10:
      v14 = 0;
      goto LABEL_11;
    }
LABEL_9:
    if ( (a5 & 0x200) == 0 )
      goto LABEL_10;
    goto LABEL_37;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x123,
                           (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
                           v20);
  }
  return result;
}
