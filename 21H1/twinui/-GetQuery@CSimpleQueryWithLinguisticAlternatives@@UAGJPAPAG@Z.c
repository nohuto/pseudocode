/*
 * XREFs of ?GetQuery@CSimpleQueryWithLinguisticAlternatives@@UAGJPAPAG@Z @ 0x1035A350
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CSimpleQueryWithLinguisticAlternatives::GetQuery(
        CSimpleQueryWithLinguisticAlternatives *this,
        unsigned __int16 **a2)
{
  _WORD *v2; // ecx
  _WORD *v3; // esi

  v2 = (_WORD *)*((_DWORD *)this + 3);
  v3 = v2 + 1;
  while ( *v2++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(*((unsigned __int16 **)this + 3), v2 - v3, v2 - v3, a2);
}
