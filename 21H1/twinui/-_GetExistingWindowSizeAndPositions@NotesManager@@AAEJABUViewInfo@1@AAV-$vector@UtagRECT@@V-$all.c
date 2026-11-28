/*
 * XREFs of ?_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x102F2E91
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z @ 0x102F3F0A (-_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E02AA (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CGJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSIZE@@PAUtagPOINT@@@Z @ 0x102F3B65 (-_GetViewSizeAndPosition@NotesManager@@CGJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSI.c)
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QAEX$$QAUtagRECT@@@Z @ 0x102FBC96 (-push_back@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QAEX$$QAUtagRECT@@@Z.c)
 */

HRESULT __thiscall NotesManager::_GetExistingWindowSizeAndPositions(int this, int a2, _DWORD *a3)
{
  int *v4; // ecx
  int v5; // edi
  int i; // eax
  int *v7; // esi
  int v8; // esi
  HRESULT WindowAttribute; // esi
  int v10; // edx
  unsigned int v12; // [esp+0h] [ebp-88h]
  const char *v13; // [esp+4h] [ebp-84h]
  int v14; // [esp+8h] [ebp-80h]
  struct tagPOINT v15; // [esp+1Ch] [ebp-6Ch] BYREF
  int *v16; // [esp+24h] [ebp-64h]
  int v17; // [esp+28h] [ebp-60h]
  HWND hWnd; // [esp+2Ch] [ebp-5Ch] BYREF
  int *v19; // [esp+30h] [ebp-58h] BYREF
  int v20; // [esp+34h] [ebp-54h]
  int v21; // [esp+38h] [ebp-50h]
  _DWORD *v22; // [esp+3Ch] [ebp-4Ch]
  int v23; // [esp+40h] [ebp-48h] BYREF
  _DWORD pvAttribute[4]; // [esp+44h] [ebp-44h] BYREF
  tagRECT Rect; // [esp+54h] [ebp-34h] BYREF
  LONG v26; // [esp+64h] [ebp-24h] BYREF
  LONG v27; // [esp+68h] [ebp-20h]
  LONG v28; // [esp+6Ch] [ebp-1Ch]
  LONG v29; // [esp+70h] [ebp-18h]
  int v30; // [esp+84h] [ebp-4h]
  int retaddr; // [esp+8Ch] [ebp+4h]

  v22 = a3;
  a3[1] = *a3;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v30 = 2;
  v16 = (int *)(this + 200);
  AcquireSRWLockShared((PSRWLOCK)(this + 200));
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&v19, (int **)(this + 208));
  LOBYTE(v30) = 1;
  if ( this != -200 )
    ReleaseSRWLockShared((PSRWLOCK)(this + 200));
  v30 = 0;
  v4 = v19;
  v5 = (v20 - (int)v19) >> 3;
  for ( i = 1; ; i = v17 + 1 )
  {
    v17 = i;
    if ( i >= v5 )
      break;
    v16 = &v4[2 * i];
    if ( *(_DWORD *)(*v16 + 8) != *(_DWORD *)(a2 + 8) )
    {
      if ( !_InterlockedOr8((volatile signed __int8 *)(a2 + 2), 0) )
      {
        v15.x = 0;
        v15.y = 0;
        v7 = v16;
        if ( !NotesManager::_GetViewSizeAndPosition(&v15) )
        {
          v23 = 0;
          LOBYTE(v30) = 4;
          v8 = *(_DWORD *)(*v7 + 12);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
          WindowAttribute = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 16))(
                              *(_DWORD *)(*(_DWORD *)v8 + 16),
                              v8,
                              &v23);
          if ( WindowAttribute < 0 )
          {
            v10 = 5819;
LABEL_12:
            wil::details::in1diag3::Return_Hr(
              v10,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (void *)WindowAttribute,
              v12,
              v13,
              v14);
            LOBYTE(v30) = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
            v30 = -1;
            std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v19);
            return WindowAttribute;
          }
          WindowAttribute = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v23 + 12))(
                              *(_DWORD *)(*(_DWORD *)v23 + 12),
                              v23,
                              &hWnd);
          if ( WindowAttribute < 0 )
          {
            v10 = 5822;
            goto LABEL_12;
          }
          if ( !GetWindowRect(hWnd, &Rect) )
          {
            WindowAttribute = -2147467259;
            v10 = 5825;
            goto LABEL_12;
          }
          WindowAttribute = DwmGetWindowAttribute(hWnd, 9u, pvAttribute, 0x10u);
          if ( WindowAttribute < 0 )
          {
            v10 = 5828;
            goto LABEL_12;
          }
          LOBYTE(v30) = 5;
          v26 = pvAttribute[0] + v15.x - Rect.left;
          v27 = pvAttribute[1] + v15.y - Rect.top;
          v28 = v26;
          v29 = v27;
          std::vector<tagRECT>::push_back(&v26);
          v30 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
        }
      }
      v4 = v19;
    }
  }
  v30 = -1;
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v19);
  return 0;
}
