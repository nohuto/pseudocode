/*
 * XREFs of ?InitResourceContextForLightTheme@ImmersiveIcons@@YGJABULoadIconParams@1@PAUIResourceContext@@@Z @ 0x103D2446
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YG?AW4RESOURCE_SCALE@@I@Z @ 0x103D11F6 (-DpiToMrtScale@ImmersiveIcons@@YG-AW4RESOURCE_SCALE@@I@Z.c)
 *     ?GetContrastForParams@ImmersiveIcons@@YG?AW4RESOURCE_CONTRAST@@ABULoadIconParams@1@@Z @ 0x103D13F2 (-GetContrastForParams@ImmersiveIcons@@YG-AW4RESOURCE_CONTRAST@@ABULoadIconParams@1@@Z.c)
 */

void *__fastcall ImmersiveIcons::InitResourceContextForLightTheme(int a1, int *a2)
{
  void *v4; // esi
  int v5; // edx
  int v7; // esi
  int ContrastForParams; // eax
  int v9; // esi
  int v10; // eax
  unsigned int v11; // [esp+0h] [ebp-10h]
  const char *v12; // [esp+4h] [ebp-Ch]
  int v13; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  v4 = (void *)(*(int (__thiscall **)(_DWORD, int *, const WCHAR *))(*a2 + 68))(
                 *(_DWORD *)(*a2 + 68),
                 a2,
                 L"lightunplated");
  if ( (int)v4 < 0 )
  {
    v5 = 152;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      v4,
      v11,
      v12,
      v13);
    return v4;
  }
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int *, _DWORD))(*a2 + 56))(
                 *(_DWORD *)(*a2 + 56),
                 a2,
                 *(unsigned __int16 *)(a1 + 8));
  if ( (int)v4 < 0 )
  {
    v5 = 153;
    goto LABEL_3;
  }
  v7 = *a2;
  ContrastForParams = ImmersiveIcons::GetContrastForParams((_DWORD *)a1);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int *, int))(v7 + 64))(*(_DWORD *)(v7 + 64), a2, ContrastForParams);
  if ( (int)v4 < 0 )
  {
    v5 = 155;
    goto LABEL_3;
  }
  v9 = *a2;
  v10 = ImmersiveIcons::DpiToMrtScale(*(_DWORD *)(a1 + 28));
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int *, int))(v9 + 60))(*(_DWORD *)(v9 + 60), a2, v10);
  if ( (int)v4 < 0 )
  {
    v5 = 156;
    goto LABEL_3;
  }
  (*(void (__thiscall **)(_DWORD, int *, const wchar_t *, const WCHAR *))(*a2 + 72))(
    *(_DWORD *)(*a2 + 72),
    a2,
    L"Theme",
    L"light");
  return 0;
}
