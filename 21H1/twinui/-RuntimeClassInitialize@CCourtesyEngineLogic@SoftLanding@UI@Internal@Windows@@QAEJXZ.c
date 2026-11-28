/*
 * XREFs of ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x103A2D17
 * Callers:
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YGJPAPAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x103A2787 (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A2B1F (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?SetTimeValueFromRegistryWithDefault@@YGJPBGKPA_K@Z @ 0x103A2EFA (-SetTimeValueFromRegistryWithDefault@@YGJPBGKPA_K@Z.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::RuntimeClassInitialize(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  _DWORD *v2; // edi
  void *v3; // eax
  void *v4; // edi
  void *v6; // eax
  void *v7; // eax
  void *ItemTimesFromRegistry; // eax
  void *v9; // esi
  const unsigned __int16 *v10; // [esp+0h] [ebp-8h]
  unsigned int v11; // [esp+0h] [ebp-8h]
  unsigned int v12; // [esp+0h] [ebp-8h]
  unsigned int v13; // [esp+0h] [ebp-8h]
  unsigned int v14; // [esp+0h] [ebp-8h]
  unsigned int *v15; // [esp+4h] [ebp-4h]
  unsigned __int64 *v16; // [esp+4h] [ebp-4h]
  char *v17; // [esp+4h] [ebp-4h]
  char *v18; // [esp+4h] [ebp-4h]
  const char *v19; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = (_DWORD *)((char *)this + 24);
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10091964,
         (char *)this + 24,
         v10,
         v15) < 0 )
    *v2 = 3;
  v3 = (void *)SetTimeValueFromRegistryWithDefault((const unsigned __int16 *)this + 8, v11, v16);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      89,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      v3,
      v12,
      v17,
      savedregs);
    return v4;
  }
  v6 = (void *)SetTimeValueFromRegistryWithDefault((const unsigned __int16 *)this + 16, v12, (unsigned __int64 *)v17);
  v4 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      91,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      v6,
      v13,
      v18,
      savedregs);
    return v4;
  }
  v7 = (void *)SetTimeValueFromRegistryWithDefault((const unsigned __int16 *)this + 20, v13, (unsigned __int64 *)v18);
  v4 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      93,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      v7,
      v14,
      v19,
      savedregs);
    return v4;
  }
  ItemTimesFromRegistry = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry((RTL_SRWLOCK *)this);
  v9 = ItemTimesFromRegistry;
  if ( (int)ItemTimesFromRegistry >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    95,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    ItemTimesFromRegistry,
    v14,
    v19,
    savedregs);
  return v9;
}
