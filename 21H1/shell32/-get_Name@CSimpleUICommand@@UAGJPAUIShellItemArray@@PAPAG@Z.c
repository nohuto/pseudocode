/*
 * XREFs of ?get_Name@CSimpleUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A8E3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CSimpleUICommand::get_Name(CSimpleUICommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  int v3; // eax
  const WCHAR *v4; // edx
  _WORD *v5; // ecx

  v3 = *((_DWORD *)this + 4);
  v4 = *(const WCHAR **)(v3 + 32);
  if ( !v4 )
    return -2147467259;
  v5 = *(_WORD **)(v3 + 32);
  while ( *v5++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(v4, v5 - (v4 + 1), v5 - (v4 + 1), (char **)a3);
}
