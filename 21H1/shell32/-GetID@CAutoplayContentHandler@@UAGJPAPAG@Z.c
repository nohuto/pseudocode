/*
 * XREFs of ?GetID@CAutoplayContentHandler@@UAGJPAPAG@Z @ 0x69B4EBB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CAutoplayContentHandler::GetID(CAutoplayContentHandler *this, unsigned __int16 **a2)
{
  wchar_t *v2; // ecx
  wchar_t *v3; // esi

  v2 = off_6981F25C[6 * *((_DWORD *)this + 2)];
  v3 = v2 + 1;
  while ( *v2++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(off_6981F25C[6 * *((_DWORD *)this + 2)], v2 - v3, v2 - v3, (char **)a2);
}
