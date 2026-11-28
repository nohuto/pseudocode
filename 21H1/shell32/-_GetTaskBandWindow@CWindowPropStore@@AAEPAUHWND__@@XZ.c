/*
 * XREFs of ?_GetTaskBandWindow@CWindowPropStore@@AAEPAUHWND__@@XZ @ 0x698FC911
 * Callers:
 *     ?SetValue@CWindowPropStore@@UAGJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x698FC700 (-SetValue@CWindowPropStore@@UAGJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

HWND __thiscall CWindowPropStore::_GetTaskBandWindow(CWindowPropStore *this)
{
  HWND result; // eax

  if ( *((_DWORD *)this + 4) && IsWindow(*((HWND *)this + 4)) )
    return (HWND)*((_DWORD *)this + 4);
  result = FindWindowW(L"Shell_TrayWnd", 0);
  if ( result )
  {
    result = (HWND)GetPropW(result, L"TaskbandHWND");
    *((_DWORD *)this + 4) = result;
  }
  return result;
}
