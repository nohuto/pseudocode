/*
 * XREFs of ?InitResourceContextForAllThemes@ImmersiveIcons@@YGJABULoadIconParams@1@PAUIResourceContext@@@Z @ 0x103D22FD
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10152C48 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QAEX_NW4R.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YG?AW4RESOURCE_SCALE@@I@Z @ 0x103D11F6 (-DpiToMrtScale@ImmersiveIcons@@YG-AW4RESOURCE_SCALE@@I@Z.c)
 *     ?GetContrastForParams@ImmersiveIcons@@YG?AW4RESOURCE_CONTRAST@@ABULoadIconParams@1@@Z @ 0x103D13F2 (-GetContrastForParams@ImmersiveIcons@@YG-AW4RESOURCE_CONTRAST@@ABULoadIconParams@1@@Z.c)
 */

void *__fastcall ImmersiveIcons::InitResourceContextForAllThemes(int a1, int *a2)
{
  int v4; // ecx
  int v5; // esi
  void *v6; // esi
  int v7; // edx
  const WCHAR *v9; // ecx
  int v10; // esi
  int v11; // eax
  unsigned int v12; // [esp+0h] [ebp-10h]
  const char *v13; // [esp+4h] [ebp-Ch]
  int v14; // [esp+8h] [ebp-8h]
  int ContrastForParams; // [esp+Ch] [ebp-4h]
  int retaddr; // [esp+14h] [ebp+4h]

  ContrastForParams = ImmersiveIcons::GetContrastForParams((_DWORD *)a1);
  if ( ContrastForParams )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int *, _DWORD))(*a2 + 56))(
                   *(_DWORD *)(*a2 + 56),
                   a2,
                   *(unsigned __int16 *)(a1 + 16));
    if ( (int)v6 < 0 )
    {
      v7 = 210;
      goto LABEL_5;
    }
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
      1u,
      v4,
      v4);
    v5 = *a2;
    if ( *(_DWORD *)(a1 + 40) == 1 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int *, _DWORD))(v5 + 56))(
                     *(_DWORD *)(v5 + 56),
                     a2,
                     *(unsigned __int16 *)(a1 + 16));
      if ( (int)v6 < 0 )
      {
        v7 = 181;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          v7,
          retaddr,
          (wil::details::in1diag3 *)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          v6,
          v12,
          v13,
          v14);
        return v6;
      }
    }
    else
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int *, const wchar_t *))(v5 + 68))(
                     *(_DWORD *)(v5 + 68),
                     a2,
                     L"unplated");
      if ( (int)v6 < 0 )
      {
        v7 = 185;
        goto LABEL_5;
      }
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int *, _DWORD))(*a2 + 56))(
                     *(_DWORD *)(*a2 + 56),
                     a2,
                     *(unsigned __int16 *)(a1 + 8));
      if ( (int)v6 < 0 )
      {
        v7 = 186;
        goto LABEL_5;
      }
    }
    if ( *(_DWORD *)(a1 + 44) )
    {
      v9 = L"light";
      if ( *(_DWORD *)(a1 + 44) != 1 )
        v9 = L"dark";
      (*(void (__thiscall **)(_DWORD, int *, const wchar_t *, const WCHAR *))(*a2 + 72))(
        *(_DWORD *)(*a2 + 72),
        a2,
        L"Theme",
        v9);
    }
  }
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int *, int))(*a2 + 64))(*(_DWORD *)(*a2 + 64), a2, ContrastForParams);
  if ( (int)v6 < 0 )
  {
    v7 = 213;
    goto LABEL_5;
  }
  v10 = *a2;
  v11 = ImmersiveIcons::DpiToMrtScale(*(_DWORD *)(a1 + 28));
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int *, int))(v10 + 60))(*(_DWORD *)(v10 + 60), a2, v11);
  if ( (int)v6 < 0 )
  {
    v7 = 214;
    goto LABEL_5;
  }
  return 0;
}
