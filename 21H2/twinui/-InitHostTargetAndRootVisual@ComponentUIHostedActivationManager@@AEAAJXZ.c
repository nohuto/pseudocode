/*
 * XREFs of ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18030BFA0
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18030C140 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedActivationManager::InitHostTargetAndRootVisual(
        ComponentUIHostedActivationManager *this)
{
  __int64 v2; // rbx
  _QWORD *v3; // rsi
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 35);
  v3 = (_QWORD *)((char *)this + 240);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 30);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 48LL))(v2, v3);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49), &v12);
    if ( v4 < 0 )
    {
      v5 = 154LL;
      goto LABEL_3;
    }
    v6 = *((_QWORD *)this + 35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v6 + 192LL))(
           v6,
           v12,
           1LL,
           (char *)this + 248);
    if ( v4 < 0 )
    {
      v5 = 155LL;
      goto LABEL_3;
    }
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v7 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3)(
           *v3,
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           &v11);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 31) + 24LL))(*((_QWORD *)this + 31), v11);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 24LL))(*((_QWORD *)this + 35));
        v4 = v7;
        if ( v7 >= 0 )
        {
          v4 = 0;
          goto LABEL_16;
        }
        v8 = 165LL;
      }
      else
      {
        v8 = 162LL;
      }
    }
    else
    {
      v8 = 159LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v7);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    return (unsigned int)v4;
  }
  v5 = 150LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
