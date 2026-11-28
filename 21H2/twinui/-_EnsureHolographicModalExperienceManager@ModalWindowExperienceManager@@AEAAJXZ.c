/*
 * XREFs of ?_EnsureHolographicModalExperienceManager@ModalWindowExperienceManager@@AEAAJXZ @ 0x1802BDF44
 * Callers:
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x1802BFD34 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager(
        ModalWindowExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  LPVOID v6; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID ppv; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+68h] [rbp+10h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 472);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 472));
  v10 = v2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_CoreShellServiceProvider, 0LL, 0x405u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 2440LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_7;
  }
  v6 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 57);
  v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char *))(*(_QWORD *)v6 + 24LL))(
         v6,
         &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219,
         &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219,
         (char *)this + 456);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 2442LL;
    goto LABEL_5;
  }
  v4 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  if ( v2 )
    LeaveCriticalSection(v2);
  return v4;
}
