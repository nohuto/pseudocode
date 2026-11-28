/*
 * XREFs of ?_BeginDrag@CControlPanelLink@@AAEJXZ @ 0x69BF009B
 * Callers:
 *     ?OnInput@CControlPanelLink@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BEFFA0 (-OnInput@CControlPanelLink@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHDoDragDrop@20 @ 0x69A920D0 (_SHDoDragDrop@20.c)
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QAEJXZ @ 0x69BEFF17 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QAEJXZ.c)
 */

HRESULT __thiscall CControlPanelLink::_BeginDrag(LPCITEMIDLIST *this)
{
  HRESULT ElementRootHWND; // edi
  HWND hwnd; // [esp+8h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-18h] BYREF
  IDataObject *pdata; // [esp+10h] [ebp-14h] BYREF
  _DWORD v7[2]; // [esp+14h] [ebp-10h] BYREF
  DWORD pdwEffect; // [esp+1Ch] [ebp-8h] BYREF

  ElementRootHWND = CControlPanelLink::AdjustAppletPidlForCategoryView((CControlPanelLink *)this);
  if ( ElementRootHWND >= 0 )
  {
    ElementRootHWND = SHGetUIObjectFromFullPIDL(this[36], 0, (int)&_GUID_0000010e_0000_0000_c000_000000000046, &pdata);
    if ( ElementRootHWND >= 0 )
    {
      ElementRootHWND = CoCreateInstance(
                          &CLSID_DragDropHelper,
                          0,
                          3u,
                          &_GUID_de5bf786_477a_11d2_839d_00c04fd918d0,
                          &ppv);
      if ( ElementRootHWND >= 0 )
      {
        hwnd = 0;
        ElementRootHWND = DUI_GetElementRootHWND((int)this, (int *)&hwnd);
        if ( ElementRootHWND >= 0 )
        {
          v7[0] = 0;
          v7[1] = 0;
          ElementRootHWND = (*(int (__thiscall **)(_DWORD, LPVOID, HWND, _DWORD *, IDataObject *))(*(_DWORD *)ppv + 16))(
                              *(_DWORD *)(*(_DWORD *)ppv + 16),
                              ppv,
                              hwnd,
                              v7,
                              pdata);
          if ( ElementRootHWND >= 0 )
          {
            pdwEffect = 4;
            ElementRootHWND = SHDoDragDrop(hwnd, pdata, 0, 4u, &pdwEffect);
          }
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IDataObject *))pdata->Release)(pdata->Release, pdata);
    }
  }
  return ElementRootHWND;
}
