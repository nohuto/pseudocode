/*
 * XREFs of ?_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x69B61D00
 * Callers:
 *     ?OnEvent@CCommandModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B61240 (-OnEvent@CCommandModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AAEXPAH00@Z @ 0x698F3823 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AAEXPAH00@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GDelayedInvokeMenu@@QAEPAXI@Z @ 0x69B60DFF (--_GDelayedInvokeMenu@@QAEPAXI@Z.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SGJPAUIUnknown@@PAUHWND__@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x69B61F25 (-s_CreateInstance@CCommandButtonSite@@SGJPAUIUnknown@@PAUHWND__@@UtagRECT@@ABU_GUID@@PAPAX@Z.c)
 *     ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x69CB284A (-DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z.c)
 */

HRESULT __thiscall CCommandModuleInner::_ShowOverflowMenu(CCommandModuleInner *this, struct DirectUI::Element *a2)
{
  HRESULT v3; // esi
  HANDLE ProcessHeap; // eax
  _DWORD *v5; // eax
  int *v6; // edi
  unsigned int v7; // ecx
  CCommandModuleInner *v8; // esi
  HDPA *v9; // ecx
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-38h]
  struct DirectUI::Element *v13; // [esp+0h] [ebp-34h]
  const struct _GUID *v14; // [esp+0h] [ebp-34h]
  LPARAM v15; // [esp+0h] [ebp-34h]
  struct tagRECT *v16; // [esp+4h] [ebp-30h]
  void **v17; // [esp+4h] [ebp-30h]
  _BYTE v18[12]; // [esp+8h] [ebp-2Ch] BYREF
  struct tagRECT *v19; // [esp+14h] [ebp-20h]
  int *wParam; // [esp+18h] [ebp-1Ch]
  CCommandModuleInner *wParam_4; // [esp+1Ch] [ebp-18h]
  HRESULT ElementScreenBounds; // [esp+20h] [ebp-14h] BYREF
  LPITEMIDLIST ppidl; // [esp+24h] [ebp-10h] BYREF
  void *ppv; // [esp+28h] [ebp-Ch] BYREF
  HWND__ v25; // [esp+2Ch] [ebp-8h] BYREF

  v25.unused = (int)a2;
  wParam_4 = this;
  v3 = SHParseDisplayName(L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}", 0, &ppidl, 0, 0);
  if ( v3 >= 0 && !*((_DWORD *)this + 46) )
  {
    *((_DWORD *)this + 46) = 1;
    v3 = SHBindToObject(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    if ( v3 >= 0 )
    {
      LODWORD(v12) = 36;
      ProcessHeap = GetProcessHeap();
      v5 = HeapAlloc(ProcessHeap, 8u, v12);
      v6 = v5;
      wParam = v5;
      if ( !v5 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v18);
        _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      *v5 = 0;
      v5[1] = 0;
      v19 = (struct tagRECT *)(v5 + 2);
      ElementScreenBounds = DUI_GetElementScreenBounds(v13, v16);
      if ( ElementScreenBounds < 0 )
        goto LABEL_10;
      DUI_GetElementRootHWND((int)wParam_4, &ElementScreenBounds);
      v6 = wParam;
      ElementScreenBounds = CCommandButtonSite::s_CreateInstance(
                              *((struct IUnknown **)wParam_4 + 44),
                              &v25,
                              *v19,
                              v14,
                              v17);
      if ( ElementScreenBounds < 0 )
        goto LABEL_10;
      ATL::AtlComPtrAssign(wParam, (int)ppv);
      ATL::AtlComPtrAssign(wParam + 1, v25.unused);
      v8 = wParam_4;
      v9 = (HDPA *)wParam_4;
      wParam[7] = 1;
      CCommandModuleInner::_GetDisplayedAndTotalCommands(v9, v6 + 6, 0, 0);
      if ( !PostMessageW(*((HWND *)v8 + 41), 0x401u, (unsigned int)v6, v15) )
        ElementScreenBounds = -2147467259;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v25.unused + 8))(
        *(_DWORD *)(*(_DWORD *)v25.unused + 8),
        v25.unused);
      if ( ElementScreenBounds < 0 )
LABEL_10:
        DelayedInvokeMenu::`scalar deleting destructor'((DelayedInvokeMenu *)v6, v7);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      v3 = ElementScreenBounds;
    }
    CoTaskMemFree(ppidl);
  }
  return v3;
}
