/*
 * XREFs of ?GetStringHkey@@YGJPAUHKEY__@@PAPAG@Z @ 0x103BD2EA
 * Callers:
 *     ?GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z @ 0x103BD0B3 (-GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall GetStringHkey(int a1, unsigned __int16 **a2)
{
  void *v2; // eax
  void *v3; // esi
  void *v5; // eax
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  *a2 = 0;
  if ( a1 == -2147483646 )
  {
    v2 = (void *)_AllocStringWorker<CTCoAllocPolicy>(L"HKLM", 4u, -2147483646, a2);
    v3 = v2;
    if ( (int)v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        24,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v2,
        v6,
        v7,
        savedregs);
      return v3;
    }
  }
  else
  {
    v5 = (void *)_AllocStringWorker<CTCoAllocPolicy>(L"HKCU", 4u, a1, a2);
    v3 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        28,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v5,
        v6,
        v7,
        savedregs);
      return v3;
    }
  }
  return 0;
}
