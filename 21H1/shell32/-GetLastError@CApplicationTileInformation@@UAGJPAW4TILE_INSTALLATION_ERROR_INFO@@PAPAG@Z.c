/*
 * XREFs of ?GetLastError@CApplicationTileInformation@@UAGJPAW4TILE_INSTALLATION_ERROR_INFO@@PAPAG@Z @ 0x69BE4D00
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CApplicationTileInformation::GetLastError(
        CApplicationTileInformation *this,
        enum TILE_INSTALLATION_ERROR_INFO *a2,
        unsigned __int16 **a3)
{
  int v3; // esi
  const WCHAR *v4; // edx
  _WORD *v5; // ecx

  v3 = 0;
  *(_DWORD *)a2 = *((_DWORD *)this + 21);
  *a3 = 0;
  v4 = (const WCHAR *)*((_DWORD *)this + 22);
  if ( v4 )
  {
    v5 = (_WORD *)*((_DWORD *)this + 22);
    while ( *v5++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(v4, v5 - (v4 + 1), v5 - (v4 + 1), (char **)a3);
  }
  return v3;
}
