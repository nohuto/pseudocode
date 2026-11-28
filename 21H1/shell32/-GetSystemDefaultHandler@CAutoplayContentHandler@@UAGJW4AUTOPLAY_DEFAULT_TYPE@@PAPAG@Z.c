/*
 * XREFs of ?GetSystemDefaultHandler@CAutoplayContentHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PAPAG@Z @ 0x69B4F190
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CAutoplayContentHandler::GetSystemDefaultHandler(int a1, int a2, char **a3)
{
  int v3; // ecx

  *a3 = 0;
  if ( (*(_BYTE *)(a1 + 12) & 1) != 0 && SHWindowsPolicy(POLID_NoAutorun) == 2 )
    return _AllocStringWorker<CTCoAllocPolicy>(L"MSAutoRun", 9u, v3, a3);
  else
    return 1;
}
