/*
 * XREFs of ?GetProgID@CAssocHandler@@UAGJPAPAG@Z @ 0x69AB7FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CAssocHandler::GetProgID(CAssocHandler *this, unsigned __int16 **a2)
{
  int result; // eax
  const unsigned __int16 *v3; // edx
  unsigned int v4; // kr00_4

  result = -2147467259;
  *a2 = 0;
  if ( *((_DWORD *)this + 5) == 32 || *((_DWORD *)this + 5) == 64 || *((_DWORD *)this + 5) == 512 )
  {
    v3 = (const unsigned __int16 *)*((_DWORD *)this + 9);
    if ( v3 )
    {
      v4 = wcslen(v3);
      return _AllocStringWorker<CTCoAllocPolicy>(v3, v4, v4, (char **)a2);
    }
  }
  return result;
}
