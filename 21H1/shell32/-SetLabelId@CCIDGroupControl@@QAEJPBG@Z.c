/*
 * XREFs of ?SetLabelId@CCIDGroupControl@@QAEJPBG@Z @ 0x698DE344
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AAEJXZ @ 0x698DDBC8 (-_CreateControls@CSaveControlsModuleInner@@AAEJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AAEJXZ @ 0x698DDE91 (-_CreateControls@CAppControlsModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x698DE3A7 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CCIDGroupControl::SetLabelId(LPVOID *this, const unsigned __int16 *a2)
{
  _DWORD *v3; // esi
  int result; // eax
  unsigned int v5; // kr00_4
  struct DirectUI::Element *v6; // ecx
  const unsigned __int16 *v7; // [esp+0h] [ebp-Ch]
  HINSTANCE v8; // [esp+4h] [ebp-8h]

  v3 = this + 35;
  CoTaskMemFree(this[35]);
  result = 0;
  *v3 = 0;
  if ( a2 )
  {
    v5 = wcslen(a2);
    result = _AllocStringWorker<CTCoAllocPolicy>(a2, v5, v5, v3);
    v6 = (struct DirectUI::Element *)this[37];
    if ( v6 )
      return DUI_SetDescendentElementText(v6, 0, v7, v8);
  }
  return result;
}
