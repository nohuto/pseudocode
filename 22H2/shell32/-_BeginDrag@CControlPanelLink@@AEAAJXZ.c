/*
 * XREFs of ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x180434874
 * Callers:
 *     ?OnInput@CControlPanelLink@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180434730 (-OnInput@CControlPanelLink@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180034A00 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800BC230 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     SHDoDragDrop @ 0x1802767F0 (SHDoDragDrop.c)
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x1804345D4 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ.c)
 */

__int64 __fastcall CControlPanelLink::_BeginDrag(LPCITEMIDLIST *this)
{
  int ElementRootHWND; // ebx
  HWND hwnd; // [rsp+30h] [rbp-30h] BYREF
  IDataObject *pdata; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  DWORD pdwEffect; // [rsp+48h] [rbp-18h] BYREF
  _DWORD v8[2]; // [rsp+50h] [rbp-10h] BYREF

  ElementRootHWND = CControlPanelLink::AdjustAppletPidlForCategoryView((CControlPanelLink *)this);
  if ( ElementRootHWND >= 0 )
  {
    ElementRootHWND = SHGetUIObjectFromFullPIDL(
                        this[28],
                        0LL,
                        (__int64)&GUID_0000010e_0000_0000_c000_000000000046,
                        &pdata);
    if ( ElementRootHWND >= 0 )
    {
      ElementRootHWND = CoCreateInstance(
                          &CLSID_DragDropHelper,
                          0LL,
                          3u,
                          &GUID_de5bf786_477a_11d2_839d_00c04fd918d0,
                          &ppv);
      if ( ElementRootHWND >= 0 )
      {
        hwnd = 0LL;
        ElementRootHWND = DUI_GetElementRootHWND((struct DirectUI::Element *)this, &hwnd);
        if ( ElementRootHWND >= 0 )
        {
          v8[0] = 0;
          v8[1] = 0;
          ElementRootHWND = (*(__int64 (__fastcall **)(LPVOID, HWND, _DWORD *, IDataObject *))(*(_QWORD *)ppv + 32LL))(
                              ppv,
                              hwnd,
                              v8,
                              pdata);
          if ( ElementRootHWND >= 0 )
          {
            pdwEffect = 4;
            ElementRootHWND = SHDoDragDrop(hwnd, pdata, 0LL, 4u, &pdwEffect);
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
    }
  }
  return (unsigned int)ElementRootHWND;
}
