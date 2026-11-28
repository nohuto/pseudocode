/*
 * XREFs of ?GetClassIdentity@CBitBucketPropertyStore@@UAGJPAPAG@Z @ 0x69AF2F10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CBitBucketPropertyStore::GetClassIdentity(
        void *ecx0,
        CBitBucketPropertyStore *this,
        unsigned __int16 **a3)
{
  return _AllocStringWorker<CTCoAllocPolicy>(L"BitBucketPropStore", 0x12u, (int)ecx0, (char **)a3);
}
