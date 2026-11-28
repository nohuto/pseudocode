/*
 * XREFs of ?GetItemSpacing@CDefView@@UAGJPAU_ITEMSPACING@@@Z @ 0x69A3F1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 */

int __stdcall CDefView::GetItemSpacing(CDefView *this, struct _ITEMSPACING *a2)
{
  int *p_cxLarge; // ebx
  int v3; // edx
  void (__thiscall *v4)(_DWORD, _DWORD, int *, int *); // ecx
  int result; // eax
  int *p_cyLarge; // [esp+Ch] [ebp-4h]

  p_cyLarge = &a2->cyLarge;
  p_cxLarge = &a2->cxLarge;
  v3 = *((_DWORD *)this + 192);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, struct _ITEMSPACING *, int *))(*(_DWORD *)v3 + 32))(
      *(_DWORD *)(*(_DWORD *)v3 + 32),
      v3,
      a2,
      &a2->cySmall);
    v4 = *(void (__thiscall **)(_DWORD, _DWORD, int *, int *))(**((_DWORD **)this + 192) + 32);
    v4(v4, *((_DWORD *)this + 192), p_cxLarge, p_cyLarge);
    return IViewSettings_GetViewMode() == 1;
  }
  else
  {
    result = -2147467259;
    a2->cxSmall = 0;
    a2->cySmall = 0;
    *p_cxLarge = 0;
    *p_cyLarge = 0;
  }
  return result;
}
