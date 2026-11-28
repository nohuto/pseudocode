/*
 * XREFs of ?CoAllocStringOneLine@@YGJPBGPAPAG@Z @ 0x1036BD8F
 * Callers:
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QAEJPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036C429 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QAEJPAUIQuickLink@ShareTarget@DataTransfer@Applicat.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __fastcall CoAllocStringOneLine(unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 v2; // ax
  unsigned int v3; // esi

  v2 = *a1;
  v3 = 0;
  while ( v2 != 10 && v2 != 13 && v2 )
    v2 = a1[++v3];
  return _AllocStringWorker<CTCoAllocPolicy>(a1, v3, (int)a1, a2);
}
