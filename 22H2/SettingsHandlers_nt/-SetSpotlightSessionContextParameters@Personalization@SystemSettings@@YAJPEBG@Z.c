/*
 * XREFs of ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z @ 0x1801308E0
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801156D0 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180118850 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::SetSpotlightSessionContextParameters(
        const WCHAR *this,
        const unsigned __int16 *a2)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HSTRING, __int64 **); // rdi
  HRESULT v7; // eax
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING, PVOID, _BYTE *); // rsi
  PVOID Reserved1; // rdi
  HRESULT v15; // eax
  _BYTE v17[8]; // [rsp+38h] [rbp-19h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-11h] BYREF
  __int64 v19; // [rsp+48h] [rbp-9h] BYREF
  __int64 v20; // [rsp+50h] [rbp-1h] BYREF
  const WCHAR *v21; // [rsp+58h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+78h] [rbp+27h] BYREF
  HSTRING_HEADER v24; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v21 = this;
  v20 = 0LL;
  string = 0LL;
  v2 = WindowsCreateStringReference(
         L"Windows.Services.TargetedContent.TargetedContentSubscription",
         0x3Cu,
         &hstringHeader,
         &string);
  if ( v2 < 0 )
  {
LABEL_24:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    goto LABEL_25;
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_faddfe80_360d_4916_b53c_7ea27090d02a, &v20);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x93,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreencommon.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_20;
  }
  v18 = 0LL;
  v5 = v20;
  v6 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 **))(*(_QWORD *)v20 + 56LL);
  v18 = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(L"LockScreen", 0xAu, &hstringHeader, &string);
  if ( v7 < 0 )
  {
LABEL_25:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    JUMPOUT(0x180130B49LL);
  }
  v8 = v6(v5, string, &v18);
  v4 = v8;
  if ( v8 >= 0 )
  {
    v19 = 0LL;
    v9 = *v18;
    v19 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 72))(v18, &v19);
    v4 = v10;
    if ( v10 < 0 )
    {
      v11 = 151LL;
      goto LABEL_14;
    }
    v12 = v19;
    v13 = *(__int64 (__fastcall **)(__int64, HSTRING, PVOID, _BYTE *))(*(_QWORD *)v19 + 80LL);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v21)[1].Reserved.Reserved1;
    string = 0LL;
    v15 = WindowsCreateStringReference(L"mode", 4u, &hstringHeader, &string);
    if ( v15 >= 0 )
    {
      v10 = v13(v12, string, Reserved1, v17);
      v4 = v10;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64 *))(*v18 + 88))(v18);
        v4 = v10;
        if ( v10 >= 0 )
        {
          v4 = 0;
LABEL_16:
          if ( v19 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          goto LABEL_18;
        }
        v11 = 154LL;
      }
      else
      {
        v11 = 153LL;
      }
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreencommon.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_16;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x95,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreencommon.cpp",
    (const char *)(unsigned int)v8);
LABEL_18:
  if ( v18 )
    (*(void (__fastcall **)(__int64 *))(*v18 + 16))(v18);
LABEL_20:
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  return v4;
}
