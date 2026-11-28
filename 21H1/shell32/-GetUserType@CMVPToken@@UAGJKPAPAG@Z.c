/*
 * XREFs of ?GetUserType@CMVPToken@@UAGJKPAPAG@Z @ 0x69B39860
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CMVPToken::GetUserType(void *ecx0, CMVPToken *this, unsigned int a3, unsigned __int16 **a4)
{
  return _AllocStringWorker<CTCoAllocPolicy>(&pszSubIdList, 0, (int)ecx0, (char **)a4);
}
