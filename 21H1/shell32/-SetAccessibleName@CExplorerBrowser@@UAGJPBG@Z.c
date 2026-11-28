/*
 * XREFs of ?SetAccessibleName@CExplorerBrowser@@UAGJPBG@Z @ 0x69AB0E00
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AAEJPAUIShellView@@@Z @ 0x6996C739 (-_SetAccessibleName@CExplorerBrowser@@AAEJPAUIShellView@@@Z.c)
 */

HRESULT __stdcall CExplorerBrowser::SetAccessibleName(CExplorerBrowser *this, unsigned __int16 *a2)
{
  signed int v3; // edi

  if ( !a2 )
    return -2147467261;
  LocalFree(*((HLOCAL *)this + 38));
  v3 = _AllocStringWorker<CTLocalAllocPolicy>(a2, wcslen(a2), 1, (_DWORD *)this + 38);
  if ( v3 >= 0 )
  {
    if ( *((_DWORD *)this + 11) && (*((_BYTE *)this + 36) & 0x10) != 0 )
    {
      return CExplorerBrowser::_SetAccessibleName((LPCWSTR *)this - 27, *((IUnknown **)this + 11));
    }
    else if ( *((_DWORD *)this + 8) )
    {
      SetWindowTextW(*((HWND *)this + 8), *((LPCWSTR *)this + 38));
    }
  }
  return v3;
}
