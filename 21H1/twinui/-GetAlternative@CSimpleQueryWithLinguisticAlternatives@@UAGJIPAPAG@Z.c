/*
 * XREFs of ?GetAlternative@CSimpleQueryWithLinguisticAlternatives@@UAGJIPAPAG@Z @ 0x1035A310
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CSimpleQueryWithLinguisticAlternatives::GetAlternative(
        CSimpleQueryWithLinguisticAlternatives *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  _WORD *v3; // ecx
  _WORD *v4; // esi

  v3 = *(_WORD **)(*((_DWORD *)this + 8) + 4 * a2);
  v4 = v3 + 1;
  while ( *v3++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(
           *(unsigned __int16 **)(*((_DWORD *)this + 8) + 4 * a2),
           v3 - v4,
           v3 - v4,
           a3);
}
