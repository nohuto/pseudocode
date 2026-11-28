/*
 * XREFs of _SHDoDragDropWithPreferredEffect@20 @ 0x69A922F0
 * Callers:
 *     ?_OnDragBegin@CISFBand@@MAEXHK@Z @ 0x69CD0210 (-_OnDragBegin@CISFBand@@MAEXHK@Z.c)
 *     ?_OnDragBegin@CSFToolbar@@MAEXHK@Z @ 0x69CDA010 (-_OnDragBegin@CSFToolbar@@MAEXHK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetPreferredDropEffect@@YGJPAUIDataObject@@K@Z @ 0x69A9179E (-_SetPreferredDropEffect@@YGJPAUIDataObject@@K@Z.c)
 *     _SHDoDragDrop@20 @ 0x69A920D0 (_SHDoDragDrop@20.c)
 */

HRESULT __stdcall SHDoDragDropWithPreferredEffect(HWND a1, void *a2, const ITEMIDLIST *pidl, int a4, DWORD *a5)
{
  HRESULT v5; // ebx
  LPVOID v7; // [esp+14h] [ebp-1Ch] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+18h] [ebp-18h] BYREF
  void *ppv; // [esp+1Ch] [ebp-14h] BYREF
  IDataObject *pdata; // [esp+20h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-Ch] BYREF
  DWORD dwEffect; // [esp+28h] [ebp-8h] BYREF

  ppv = a2;
  if ( a2 )
  {
    ppidlLast = pidl;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
    v5 = 0;
  }
  else
  {
    v5 = SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  }
  if ( ppv )
  {
    v11 = 7;
    (*(void (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, int *))(*(_DWORD *)ppv + 36))(
      *(_DWORD *)(*(_DWORD *)ppv + 36),
      ppv,
      1,
      &ppidlLast,
      &v11);
    v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, LPCITEMIDLIST *, GUID *, _DWORD, IDataObject **))(*(_DWORD *)ppv + 40))(
           *(_DWORD *)(*(_DWORD *)ppv + 40),
           ppv,
           0,
           1,
           &ppidlLast,
           &_GUID_0000010e_0000_0000_c000_000000000046,
           0,
           &pdata);
    if ( v5 >= 0 )
    {
      dwEffect = v11 & 7;
      if ( (dwEffect & a4) != 0 )
        _SetPreferredDropEffect((int *)pdata, a4);
      if ( CoCreateInstance(&CLSID_DragDropHelper, 0, 1u, &_GUID_de5bf786_477a_11d2_839d_00c04fd918d0, &v7) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, LPVOID, HWND, _DWORD, IDataObject *))(*(_DWORD *)v7 + 16))(
          *(_DWORD *)(*(_DWORD *)v7 + 16),
          v7,
          a1,
          0,
          pdata);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      v5 = SHDoDragDrop(a1, pdata, 0, dwEffect, &dwEffect);
      if ( a5 )
        *a5 = dwEffect;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IDataObject *))pdata->Release)(pdata->Release, pdata);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
