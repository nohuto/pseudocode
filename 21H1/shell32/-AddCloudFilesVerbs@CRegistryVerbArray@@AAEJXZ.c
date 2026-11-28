/*
 * XREFs of ?AddCloudFilesVerbs@CRegistryVerbArray@@AAEJXZ @ 0x69C2CE2F
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ @ 0x69928337 (-AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ.c)
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69995FA5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 *     _lambda_9183ab405955e48840436d333ca9b9c9_::operator() @ 0x6999D4E5 (_lambda_9183ab405955e48840436d333ca9b9c9_--operator().c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void *__thiscall CRegistryVerbArray::AddCloudFilesVerbs(CRegistryVerbArray *this)
{
  void *v1; // esi
  int v3; // [esp+0h] [ebp-48h]
  int v4; // [esp+4h] [ebp-44h]
  struct wil::ThreadErrorContext *v5; // [esp+8h] [ebp-40h]
  unsigned int v6; // [esp+Ch] [ebp-3Ch]
  const struct DiagnosticsInfo *v7; // [esp+10h] [ebp-38h]
  struct DiagnosticsInfo v8; // [esp+18h] [ebp-30h] BYREF
  const char *v9; // [esp+20h] [ebp-28h]
  __int16 v10; // [esp+24h] [ebp-24h]
  _BYTE v11[12]; // [esp+28h] [ebp-20h] BYREF
  CRegistryVerbArray *v12[5]; // [esp+34h] [ebp-14h] BYREF
  int retaddr; // [esp+4Ch] [ebp+4h]

  v8.cost = retaddr;
  v12[0] = this;
  v8.flags = (ULONG)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp";
  v9 = "AddStateRepoVerbs";
  v10 = 249;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
  v12[4] = 0;
  v1 = lambda_9183ab405955e48840436d333ca9b9c9_::operator()(v12);
  if ( (int)v1 < 0 )
    wil::details::ReportFeatureError((int)v11, (int)v1, (wil::details *)0x561BE2, &v8, v5, v6, v7);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v11);
  return v1;
}
