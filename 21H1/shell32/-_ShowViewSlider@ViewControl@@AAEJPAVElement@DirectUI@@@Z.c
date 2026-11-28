/*
 * XREFs of ?_ShowViewSlider@ViewControl@@AAEJPAVElement@DirectUI@@@Z @ 0x69BAF80E
 * Callers:
 *     ?OnInput@ViewControl@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BAD6C0 (-OnInput@ViewControl@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 *     ?_DoAction@ViewControl@@AAEXH@Z @ 0x69BAE6C5 (-_DoAction@ViewControl@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Show@CViewSlider@@QAEXPAUIFolderView2@@PBUtagRECT@@PAUHWND__@@@Z @ 0x69BAD988 (-Show@CViewSlider@@QAEXPAUIFolderView2@@PBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x69CB284A (-DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z.c)
 */

HRESULT __thiscall ViewControl::_ShowViewSlider(ViewControl *this, struct DirectUI::Element *a2)
{
  HRESULT ElementScreenBounds; // edi
  HANDLE ProcessHeap; // eax
  _DWORD *v5; // eax
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-3Ch]
  HWND v9; // [esp-4h] [ebp-3Ch]
  struct DirectUI::Element *v10; // [esp+0h] [ebp-38h]
  struct tagRECT *v11; // [esp+4h] [ebp-34h]
  HWND v12[2]; // [esp+Ch] [ebp-2Ch] BYREF
  _BYTE v13[12]; // [esp+14h] [ebp-24h] BYREF
  void *ppvOut; // [esp+20h] [ebp-18h] BYREF
  struct tagRECT v15; // [esp+24h] [ebp-14h] BYREF

  ElementScreenBounds = IUnknown_QueryService(
                          *((IUnknown **)this + 35),
                          &IID_IFolderView,
                          &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                          &ppvOut);
  if ( ElementScreenBounds >= 0 )
  {
    ElementScreenBounds = DUI_GetElementScreenBounds(v10, v11);
    if ( ElementScreenBounds >= 0 )
    {
      ElementScreenBounds = DUI_GetElementRootHWND((int)a2, (int *)v12);
      if ( ElementScreenBounds >= 0 )
      {
        LODWORD(v8) = 172;
        ElementScreenBounds = -2147024882;
        ProcessHeap = GetProcessHeap();
        v5 = HeapAlloc(ProcessHeap, 8u, v8);
        if ( !v5 )
        {
          std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
          _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
        }
        v9 = v12[0];
        *v5 = &CViewSlider::`vftable';
        v5[1] = 1;
        v5[28] = 0;
        v5[39] = 0;
        v5[2] = 0;
        v5[42] = 0;
        *((_DWORD *)this + 44) = v5;
        v5[41] = this;
        CViewSlider::Show(*((CViewSlider **)this + 44), (struct IFolderView2 *)ppvOut, &v15, v9);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return ElementScreenBounds;
}
