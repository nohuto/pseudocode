/*
 * XREFs of TestQueryData @ 0x1400463B8
 * Callers:
 *     ??$begin_update_helper@$00@?$shared_data@$00$0A@$0A@@details@tip@@AEAA_NXZ @ 0x14003DB10 (--$begin_update_helper@$00@-$shared_data@$00$0A@$0A@@details@tip@@AEAA_NXZ.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z @ 0x140043624 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@@QEAA_NXZ @ 0x140043344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@.c)
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x140045F38 (-wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     tip_details_GetKernelBaseModuleHandle @ 0x140046578 (tip_details_GetKernelBaseModuleHandle.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TestQueryData(__int64 a1, unsigned int a2, unsigned int a3, _OWORD *a4)
{
  FARPROC ProcAddress; // rax
  HINSTANCE v9; // rax

  ProcAddress = (FARPROC)`TestQueryData'::`2'::s_pfnTestQueryData;
  if ( `TestQueryData'::`2'::s_pfnTestQueryData )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _OWORD *))ProcAddress)(a1, a2, a3, a4);
  v9 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl)
     ? (HINSTANCE)tip_details_GetKernelBaseModuleHandle()
     : wil_details_GetKernelBaseModuleHandle();
  ProcAddress = GetProcAddress(v9, "TestQueryData");
  `TestQueryData'::`2'::s_pfnTestQueryData = (__int64)ProcAddress;
  if ( ProcAddress )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _OWORD *))ProcAddress)(a1, a2, a3, a4);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl) )
  {
    *a4 = 0LL;
    a4[1] = 0LL;
    a4[2] = 0LL;
  }
  return 0LL;
}
