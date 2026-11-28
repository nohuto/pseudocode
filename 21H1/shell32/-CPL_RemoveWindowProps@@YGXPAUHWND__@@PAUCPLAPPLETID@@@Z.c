/*
 * XREFs of ?CPL_RemoveWindowProps@@YGXPAUHWND__@@PAUCPLAPPLETID@@@Z @ 0x69A7EA81
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPL_RemoveWindowProps(HWND a1, int a2)
{
  if ( *(_DWORD *)(a2 + 8) )
    RemovePropW(a1, L"CPLFlags");
  RemovePropW(a1, L"AppletName");
  RemovePropW(a1, L"CPLName");
}
