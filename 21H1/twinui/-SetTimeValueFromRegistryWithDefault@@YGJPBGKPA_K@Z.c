/*
 * XREFs of ?SetTimeValueFromRegistryWithDefault@@YGJPBGKPA_K@Z @ 0x103A2EFA
 * Callers:
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x103A2D17 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ULongLongMult@@YGJ_K0PA_K@Z @ 0x103197DF (-ULongLongMult@@YGJ_K0PA_K@Z.c)
 */

void *__userpurge SetTimeValueFromRegistryWithDefault@<eax>(
        unsigned int *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int64 *a5)
{
  void *v6; // eax
  void *v7; // esi
  const unsigned __int16 *v9; // [esp+0h] [ebp-8h]
  unsigned __int64 *v10; // [esp+0h] [ebp-8h]
  unsigned int v11; // [esp+0h] [ebp-8h]
  unsigned int *pvData; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
         HKEY_CURRENT_USER,
         a2,
         &pvData,
         v9,
         pvData) >= 0 )
    a1 = pvData;
  else
    pvData = a1;
  v6 = (void *)ULongLongMult((int)a3, (unsigned int)a1, 0x989680uLL, v10);
  v7 = v6;
  if ( (int)v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      80,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      v6,
      v11,
      (const char *)pvData,
      savedregs);
  return v7;
}
