/*
 * XREFs of ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x18038DFD8
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x18038B9A0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x18038E5C0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18000CB88 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x18038A42C (--$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRunni.c)
 */

__int64 __fastcall FlowUIBase::_InitializeRunningShares(FlowUIBase *this)
{
  HRESULT v2; // ebx
  LPVOID v3; // rbx
  CRunningShareSink **v4; // rax
  struct CSafeElementProxy *v5; // rcx
  struct CSafeElementProxy *v6; // rax
  __int64 v7; // rdx
  LPVOID ppv; // [rsp+58h] [rbp+28h] BYREF
  struct CSafeElementProxy *v10; // [rsp+60h] [rbp+30h] BYREF
  CRunningShareSink *v11; // [rsp+68h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
    v2 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &SID_RunningShareManager,
           &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
           (char *)this + 224);
    if ( v2 >= 0 )
    {
      v2 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
      if ( v2 >= 0 )
      {
        v10 = (struct CSafeElementProxy *)*((_QWORD *)this + 26);
        v4 = Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(&v11, &v10);
        v5 = 0LL;
        if ( &v10 != v4 )
        {
          v5 = *v4;
          *v4 = 0LL;
        }
        v6 = (struct CSafeElementProxy *)*((_QWORD *)this + 38);
        *((_QWORD *)this + 38) = v5;
        v10 = v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        v7 = *((_QWORD *)this + 38);
        if ( v7 )
          v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, char *))(**((_QWORD **)this + 28) + 24LL))(
                 *((_QWORD *)this + 28),
                 v7,
                 1LL,
                 *((unsigned int *)this + 74),
                 (char *)this + 312);
        else
          v2 = -2147024882;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
