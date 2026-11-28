/*
 * XREFs of ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UAGJPBG0W4ASSOCIATIONTYPE@@@Z @ 0x69AC0E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999388D (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@details@wil@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void *__thiscall _SetAppAsDefault__QIApplicationAssociationRegistration__CApplicationAssociationRegistration__UAGJPBG0W4ASSOCIATIONTYPE___Z(
        void *this,
        int a2,
        int a3,
        int a4,
        char a5)
{
  int v5; // ecx
  void *v6; // esi
  struct wil::ThreadErrorContext *v8; // [esp+0h] [ebp-54h]
  const char *v9; // [esp+4h] [ebp-50h]
  const struct DiagnosticsInfo *v10; // [esp+8h] [ebp-4Ch]
  _BYTE v11[12]; // [esp+10h] [ebp-44h] BYREF
  struct DiagnosticsInfo v12; // [esp+1Ch] [ebp-38h] BYREF
  int v13; // [esp+24h] [ebp-30h]
  __int16 v14; // [esp+28h] [ebp-2Ch]
  _DWORD v15[4]; // [esp+2Ch] [ebp-28h] BYREF
  int v16; // [esp+3Ch] [ebp-18h] BYREF
  _DWORD v17[5]; // [esp+40h] [ebp-14h] BYREF
  int retaddr; // [esp+58h] [ebp+4h]

  v17[0] = a3;
  v16 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetImpl'::`2'::impl,
    1u,
    0,
    (int)this);
  v15[0] = a2 - 4;
  v15[1] = &a5;
  v15[2] = v17;
  v15[3] = &v16;
  v12.cost = retaddr;
  v12.flags = (ULONG)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp";
  v13 = 0;
  v14 = 705;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetImpl'::`2'::impl,
    1u,
    0,
    v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
  v17[4] = 0;
  v6 = (void *)_lambda_0e108f052cfe00d216fd868940a37aab_::operator()((int)v15);
  if ( (int)v6 < 0 )
    wil::details::ReportFeatureError((int)v11, (int)v6, (wil::details *)0x142CB80, &v12, v8, (unsigned int)v9, v10);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v11);
  if ( (int)v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    v6,
    (unsigned int)v8,
    v9,
    (int)v10);
  return v6;
}
