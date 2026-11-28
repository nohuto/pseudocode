/*
 * XREFs of ?HandlePostActivationTasksCFD@CAppInstanceView@@AAEJPAUIHostedApplicationFrameWindow@@@Z @ 0x1030C998
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABUtagRECT@@PAUIInspectable@@PA_N@Z @ 0x10310609 (-_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YGJPAVCAppInstanceView@@PAVWeakRef@01@@Z @ 0x103067C6 (--$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YGJPAVCAppInstanceView@@PAVWeakRef@01@@Z.c)
 */

void *__thiscall CAppInstanceView::HandlePostActivationTasksCFD(
        CAppInstanceView *this,
        struct IHostedApplicationFrameWindow *a2)
{
  char *v3; // esi
  void *v4; // esi
  int v5; // edx
  int *v6; // eax
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  int *v12; // [esp+10h] [ebp-14h] BYREF
  int v13[3]; // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v3 = (char *)this + 172;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 43);
  v4 = (void *)(**(int (__thiscall ***)(_DWORD, struct IHostedApplicationFrameWindow *, GUID *, char *))a2)(
                 **(_DWORD **)a2,
                 a2,
                 &_GUID_95fcc048_4723_43dc_a407_f8ea1f20e9ed,
                 v3);
  if ( (int)v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 45);
    v4 = (void *)(**(int (__thiscall ***)(_DWORD, struct IHostedApplicationFrameWindow *, GUID *, char *))a2)(
                   **(_DWORD **)a2,
                   a2,
                   &_GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
                   (char *)this + 180);
    if ( (int)v4 < 0 )
    {
      v5 = 1645;
      goto LABEL_3;
    }
    v13[0] = 0;
    v14 = 0;
    v12 = v13;
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v12);
    v4 = (void *)Microsoft::WRL::AsWeak<CAppInstanceView>((int)this, v6);
    if ( (int)v4 >= 0 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 43) + 64))(
                     *(_DWORD *)(**((_DWORD **)this + 43) + 64),
                     *((_DWORD *)this + 43),
                     v13[0]);
      if ( (int)v4 >= 0 )
      {
        v4 = 0;
        goto LABEL_12;
      }
      v7 = 1649;
    }
    else
    {
      v7 = 1648;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      v4,
      v9,
      v10,
      v11);
LABEL_12:
    v14 = -1;
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v13);
    return v4;
  }
  v5 = 1644;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    v4,
    v9,
    v10,
    v11);
  return v4;
}
