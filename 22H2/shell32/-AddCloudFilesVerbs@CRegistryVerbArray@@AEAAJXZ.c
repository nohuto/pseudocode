/*
 * XREFs of ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180483848
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18008C08C (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012AF6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_761daf350208b3b1ce902801db8edead_::operator() @ 0x18048356C (_lambda_761daf350208b3b1ce902801db8edead_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbArray::AddCloudFilesVerbs(IUnknown **this)
{
  bool v1; // dl
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown **v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = this;
  v7[0] = retaddr;
  v7[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp";
  v7[2] = "AddStateRepoVerbs";
  v8 = 249;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
    1u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5, v1);
  v2 = lambda_761daf350208b3b1ce902801db8edead_::operator()(&v10);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (__int64)v5,
      (struct wil::ThreadErrorContext *)0x561BE2,
      (__int64)v7);
  if ( *(_QWORD *)v5 )
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  return v3;
}
