/*
 * XREFs of ?GetDefaultSpacing@CDefView@@UAGJPAUtagPOINT@@@Z @ 0x69A3EB50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D (-SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 */

int __stdcall CDefView::GetDefaultSpacing(CDefView *this, struct tagPOINT *a2)
{
  int ViewMode; // eax
  int v3; // edx
  int v5; // [esp+0h] [ebp-Ch]
  int v6; // [esp+0h] [ebp-Ch]
  int *v7; // [esp+4h] [ebp-8h]
  int *v8; // [esp+4h] [ebp-8h]
  HWND__ v9; // [esp+8h] [ebp-4h] BYREF

  ViewMode = IViewSettings_GetViewMode();
  v3 = *((_DWORD *)this + 194);
  if ( !v3 || ViewMode == 5 || ViewMode == 7 || ViewMode == 6 )
  {
    SHLogicalToPhysicalDPIMetric(38, *((struct HWND__ **)this + 87), &v9, v5, v7);
    a2->x = v9.unused;
    SHLogicalToPhysicalDPIMetric(39, *((struct HWND__ **)this + 87), &v9, v6, v8);
    a2->y = v9.unused;
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, int, struct tagPOINT *, LONG *))(*(_DWORD *)v3 + 36))(
      *(_DWORD *)(*(_DWORD *)v3 + 36),
      v3,
      a2,
      &a2->y);
  }
  return 0;
}
