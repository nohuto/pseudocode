/*
 * XREFs of ?CPL_SetWindowProps@@YGHPAUHWND__@@PAUCPLAPPLETID@@@Z @ 0x69A7EAB0
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CPL_SetWindowProps(HWND a1, HANDLE *a2)
{
  int v4; // esi

  v4 = 1;
  if ( !SetPropW(a1, L"CPLName", (HANDLE)*(unsigned __int16 *)a2)
    || !SetPropW(a1, L"AppletName", (HANDLE)*((unsigned __int16 *)a2 + 1)) )
  {
    return 0;
  }
  if ( a2[2] )
    return SetPropW(a1, L"CPLFlags", a2[2]);
  return v4;
}
