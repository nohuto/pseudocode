/*
 * XREFs of ?GetTitleText@COperationStatusTile@@UAGJPAPAG@Z @ 0x69B1DAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall COperationStatusTile::GetTitleText(COperationStatusTile *this, unsigned __int16 **a2)
{
  int v2; // ecx
  const WCHAR *v3; // edx
  _WORD *v4; // ecx

  v2 = -2147467259;
  *a2 = 0;
  v3 = (const WCHAR *)*((_DWORD *)this + 66);
  if ( v3 && *v3 )
  {
    v4 = (_WORD *)*((_DWORD *)this + 66);
    while ( *v4++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(v3, v4 - (v3 + 1), v4 - (v3 + 1), (char **)a2);
  }
  return v2;
}
