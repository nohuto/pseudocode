/*
 * XREFs of ?GetStringHkey@@YGJPAUHKEY__@@PAPAG@Z @ 0x69CC4012
 * Callers:
 *     ?GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z @ 0x69CC3DB9 (-GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall GetStringHkey(int a1, char **a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  *a2 = 0;
  if ( a1 == -2147483646 )
  {
    v2 = (void *)_AllocStringWorker<CTCoAllocPolicy>(L"HKLM", 4u, -2147483646, a2);
    v3 = v2;
    if ( (int)v2 < 0 )
    {
LABEL_3:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v2,
        v5,
        v6,
        savedregs);
      return v3;
    }
  }
  else
  {
    v2 = (void *)_AllocStringWorker<CTCoAllocPolicy>(L"HKCU", 4u, a1, a2);
    v3 = v2;
    if ( (int)v2 < 0 )
      goto LABEL_3;
  }
  return 0;
}
