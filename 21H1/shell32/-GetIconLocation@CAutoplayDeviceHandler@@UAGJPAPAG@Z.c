/*
 * XREFs of ?GetIconLocation@CAutoplayDeviceHandler@@UAGJPAPAG@Z @ 0x69B4ED60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CAutoplayDeviceHandler::GetIconLocation(CAutoplayDeviceHandler *this, unsigned __int16 **a2)
{
  int v2; // ecx
  const WCHAR *v3; // edx
  _WORD *v4; // ecx

  v2 = 1;
  *a2 = 0;
  v3 = (const WCHAR *)*((_DWORD *)this + 4);
  if ( v3 )
  {
    v4 = (_WORD *)*((_DWORD *)this + 4);
    while ( *v4++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(v3, v4 - (v3 + 1), v4 - (v3 + 1), (char **)a2);
  }
  return v2;
}
