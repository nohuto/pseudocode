/*
 * XREFs of ?s_CopyCoTaskMemString@CCallerInformation@@CGJPBGPAPAG@Z @ 0x1032D769
 * Callers:
 *     ?CopyTo@CCallerInformation@@SGJABUPICKER_CALLER_INFORMATION@@PAU2@@Z @ 0x1032B56C (-CopyTo@CCallerInformation@@SGJABUPICKER_CALLER_INFORMATION@@PAU2@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __fastcall CCallerInformation::s_CopyCoTaskMemString(unsigned __int16 *a1, unsigned __int16 **a2)
{
  int v2; // edi

  v2 = 0;
  *a2 = 0;
  if ( a1 )
    return _AllocStringWorker<CTCoAllocPolicy>(a1, wcslen(a1), (int)a1, a2);
  return v2;
}
