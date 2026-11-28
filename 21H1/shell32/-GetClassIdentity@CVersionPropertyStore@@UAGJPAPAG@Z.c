/*
 * XREFs of ?GetClassIdentity@CVersionPropertyStore@@UAGJPAPAG@Z @ 0x69BC4F20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CVersionPropertyStore::GetClassIdentity(void *ecx0, CVersionPropertyStore *this, unsigned __int16 **a3)
{
  return _AllocStringWorker<CTCoAllocPolicy>(L"VersionPropStore", 0x10u, (int)ecx0, (char **)a3);
}
