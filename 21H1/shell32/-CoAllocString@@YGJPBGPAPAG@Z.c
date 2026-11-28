/*
 * XREFs of ?CoAllocString@@YGJPBGPAPAG@Z @ 0x69A0CD0A
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z @ 0x698A91E1 (-SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z.c)
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YGJPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z @ 0x69C773A1 (-GetNewFileInfoForStateRepositoryNewObjectInfo@@YGJPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __fastcall CoAllocString(const WCHAR *a1, char **a2)
{
  return _AllocStringWorker<CTCoAllocPolicy>(a1, wcslen(a1), (int)a1, a2);
}
