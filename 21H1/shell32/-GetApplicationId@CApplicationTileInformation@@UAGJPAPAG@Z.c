/*
 * XREFs of ?GetApplicationId@CApplicationTileInformation@@UAGJPAPAG@Z @ 0x69BE4C70
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ @ 0x69BE640D (-_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ.c)
 */

int __stdcall CApplicationTileInformation::GetApplicationId(const WCHAR **this, unsigned __int16 **a2)
{
  int result; // eax
  const WCHAR *v3; // ecx
  _WORD *v4; // edx

  *a2 = 0;
  result = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)this);
  if ( result >= 0 )
  {
    v3 = this[8];
    v4 = v3 + 1;
    while ( *v3++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(this[8], v3 - v4, v3 - v4, (char **)a2);
  }
  return result;
}
