/*
 * XREFs of TestCreate @ 0x140046228
 * Callers:
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip@@AEAA?AU_GUID@@XZ @ 0x140045D30 (-start@-$shared_data@$00$0A@$0A@@details@tip@@AEAA-AU_GUID@@XZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@@QEAA_NXZ @ 0x140043344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@.c)
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x140045F38 (-wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     tip_details_GetKernelBaseModuleHandle @ 0x140046578 (tip_details_GetKernelBaseModuleHandle.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TestCreate(unsigned int a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, _OWORD *a6)
{
  __int64 (__fastcall *v6)(_QWORD, _QWORD, __int64, _QWORD, __int64, _OWORD *); // r10
  char v8; // di
  HMODULE KernelBaseModuleHandle; // rax

  v6 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, __int64, _OWORD *))`TestCreate'::`2'::s_pfnTestCreate;
  v8 = a3;
  if ( `TestCreate'::`2'::s_pfnTestCreate
    || (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl)
      ? (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle())
      : (KernelBaseModuleHandle = (HMODULE)tip_details_GetKernelBaseModuleHandle()),
        `TestCreate'::`2'::s_pfnTestCreate = (__int64)GetProcAddress(KernelBaseModuleHandle, "TestCreate"),
        (v6 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, __int64, _OWORD *))`TestCreate'::`2'::s_pfnTestCreate) != 0LL) )
  {
    LOBYTE(a3) = v8;
    return v6(a1, 0LL, a3, a4, a5, a6);
  }
  else
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl) )
      *a6 = 0LL;
    return 0LL;
  }
}
