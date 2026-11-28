/*
 * XREFs of _lambda_a290ee082e7a877a104070fbdb8476e9_::operator() @ 0x6999AAD1
 * Callers:
 *     ?OnDPIChanged@CListViewHost@@AAEXXZ @ 0x69C02C79 (-OnDPIChanged@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PA_N@Z @ 0x6994C06A (-UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@.c)
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAE@XZ @ 0x6994E215 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAE@XZ.c)
 *     ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SG?AV01@XZ @ 0x69953789 (--$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SG-AV01@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__usercall lambda_a290ee082e7a877a104070fbdb8476e9_::operator()@<eax>(CListViewHost **a1@<ecx>, HWND a2@<ebx>)
{
  int v2; // ebp
  void *updated; // eax
  void *v5; // esi
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-E0h]
  const char *v9; // [esp+4h] [ebp-DCh]
  int v10; // [esp+8h] [ebp-D8h]
  _BYTE v11[204]; // [esp+10h] [ebp-D0h] BYREF
  int v12; // [esp+DCh] [ebp-4h]

  updated = CListViewHost::UpdateIconSpacing(*a1, a2, v2);
  v5 = updated;
  if ( (int)updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      updated,
      v8,
      v9,
      v10);
    return v5;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(*a1) )
  {
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v11);
    v12 = 0;
    v7 = IconLayoutEngine::UpdateIconGridSize(
           (const struct WorkAreaWithDPI **)*a1 + 28,
           (int)a2,
           v2,
           (int)v11,
           1,
           0,
           (int)*a1 + 112);
    v5 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v7, v8, v9, v10);
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v11);
      return v5;
    }
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v11);
  }
  return 0;
}
