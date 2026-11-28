/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x18006D7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x18009F1A0 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?ShouldRegister@CheckableHotkeyRegistration@@QEBA_NXZ @ 0x1800C6600 (-ShouldRegister@CheckableHotkeyRegistration@@QEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::PerformDelayedInitialization(CImmersiveHotkeyNotification *this)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx
  _OWORD *v4; // rsi
  HRESULT v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  void *ppvOut; // [rsp+38h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+48h] [rbp-C0h]
  __int64 v13; // [rsp+50h] [rbp-B8h]
  _OWORD v14[42]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  v13 = -2LL;
  LODWORD(v12) = 0;
  v2 = 0;
  v3 = 0;
  v4 = &unk_1805B2070;
  do
  {
    if ( CheckableHotkeyRegistration::ShouldRegister((CheckableHotkeyRegistration *)((char *)&unk_1805B2070
                                                                                   + 24 * (int)v3)) )
      v14[v2++] = *v4;
    ++v3;
    v4 = (_OWORD *)((char *)v4 + 24);
  }
  while ( v3 < 0x2A );
  if ( v2 )
  {
    ppvOut = 0LL;
    punk = 0LL;
    LODWORD(v12) = 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 5) + 32LL))(
      (char *)this - 40,
      &GUID_00000000_0000_0000_c000_000000000046,
      &punk);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    v5 = IUnknown_QueryService(
           punk,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           &ppvOut);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    if ( v5 < 0 )
    {
      v6 = (unsigned int)v5;
      v7 = 387LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)v6);
      Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::WeakRef *)&ppvOut);
      return (unsigned int)v5;
    }
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _OWORD *, char *, char *))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           v2,
           v14,
           (char *)this + 64,
           (char *)this + 112);
    v5 = v8;
    if ( v8 < 0 )
    {
      v6 = (unsigned int)v8;
      v7 = 392LL;
      goto LABEL_10;
    }
    Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::WeakRef *)&ppvOut);
  }
  return 0LL;
}
