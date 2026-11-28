/*
 * XREFs of ?SetControlId@CCIDGroupControl@@QAEJPBG@Z @ 0x698DE3DE
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AAEJXZ @ 0x698DDBC8 (-_CreateControls@CSaveControlsModuleInner@@AAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CCIDGroupControl::SetControlId(LPVOID *this, const unsigned __int16 *a2)
{
  _DWORD *v2; // esi
  int v3; // edx
  unsigned int v4; // kr00_4

  v2 = this + 36;
  CoTaskMemFree(this[36]);
  v3 = 0;
  *v2 = 0;
  if ( a2 )
  {
    v4 = wcslen(a2);
    return _AllocStringWorker<CTCoAllocPolicy>(a2, v4, v4, v2);
  }
  return v3;
}
