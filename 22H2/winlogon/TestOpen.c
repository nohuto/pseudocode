/*
 * XREFs of TestOpen @ 0x1400462EC
 * Callers:
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip@@IEAAXPEAU_GUID@@@Z @ 0x140044A0C (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip@@IEAAXPEAU_GUID@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@@QEAA_NXZ @ 0x140043344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@.c)
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x140045F38 (-wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     tip_details_GetKernelBaseModuleHandle @ 0x140046578 (tip_details_GetKernelBaseModuleHandle.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TestOpen(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, _OWORD *a5)
{
  __int64 (__fastcall *v5)(_QWORD, _QWORD, __int64, __int64, _OWORD *); // r10
  char v7; // di
  HMODULE KernelBaseModuleHandle; // rax

  v5 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _OWORD *))`TestOpen'::`2'::s_pfnTestOpen;
  v7 = a3;
  if ( `TestOpen'::`2'::s_pfnTestOpen
    || (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl)
      ? (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle())
      : (KernelBaseModuleHandle = (HMODULE)tip_details_GetKernelBaseModuleHandle()),
        `TestOpen'::`2'::s_pfnTestOpen = (__int64)GetProcAddress(KernelBaseModuleHandle, "TestOpen"),
        (v5 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _OWORD *))`TestOpen'::`2'::s_pfnTestOpen) != 0LL) )
  {
    LOBYTE(a3) = v7;
    return v5(a1, a2, a3, a4, a5);
  }
  else
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl) )
    {
      *a5 = 0LL;
      a5[1] = 0LL;
      a5[2] = 0LL;
    }
    return 0LL;
  }
}
