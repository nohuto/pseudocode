/*
 * XREFs of ?GetClassIdentity@CCDBurnFolderPropertyStore@@UAGJPAPAG@Z @ 0x69B5E580
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CCDBurnFolderPropertyStore::GetClassIdentity(
        void *ecx0,
        CCDBurnFolderPropertyStore *this,
        unsigned __int16 **a3)
{
  return _AllocStringWorker<CTCoAllocPolicy>(L"CDBurnFolderPropStore", 0x15u, (int)ecx0, (char **)a3);
}
