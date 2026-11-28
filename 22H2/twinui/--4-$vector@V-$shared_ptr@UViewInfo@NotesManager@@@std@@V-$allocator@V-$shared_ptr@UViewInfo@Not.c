/*
 * XREFs of ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CA0BC
 * Callers:
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802C4DB4 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802CC9F0 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 *     wil::details::functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___::Run @ 0x1802CF030 (wil--details--functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___--Run.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802E036C (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802E18F0 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802E22FC (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802E2C2C (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802E2D88 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802E5518 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802B1674 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Uninit_copy@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802C866C (--$_Uninit_copy@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V-$allocator@V-$shared_ptr.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1802E00B0 (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x1802EA754 (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(__int64 a1, __int64 **a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // r12
  __int64 *v7; // r13
  __int64 *v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  __int64 *v11; // rsi
  std::_Ref_count_base *v12; // rcx
  _QWORD *v13; // rax
  __int64 *v14; // r15
  std::_Ref_count_base *v15; // rcx

  if ( (__int64 **)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear();
      return a1;
    }
    v7 = *(__int64 **)(a1 + 8);
    v8 = *(__int64 **)a1;
    v9 = ((__int64)v7 - *(_QWORD *)a1) >> 4;
    v10 = ((char *)v5 - (char *)v4) >> 4;
    if ( v10 <= v9 )
    {
      do
      {
        std::shared_ptr<NotesManager::ViewInfo>::operator=(v8, v4);
        v8 += 2;
        v4 += 2;
      }
      while ( v4 != v5 );
      v11 = *(__int64 **)(a1 + 8);
      while ( v8 != v11 )
      {
        v12 = (std::_Ref_count_base *)v8[1];
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        v8 += 2;
      }
      v13 = (_QWORD *)(*(_QWORD *)a1 + (((char *)a2[1] - (char *)*a2) & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_18:
      *(_QWORD *)(a1 + 8) = v13;
      return a1;
    }
    if ( v10 <= (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v8) >> 4 )
    {
      v14 = &v4[2 * v9];
      if ( v4 != v14 )
      {
        do
        {
          std::shared_ptr<NotesManager::ViewInfo>::operator=(v8, v4);
          v8 += 2;
          v4 += 2;
        }
        while ( v4 != v14 );
        v7 = *(__int64 **)(a1 + 8);
        v5 = a2[1];
      }
      v13 = std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
              v14,
              v5,
              v7);
      goto LABEL_18;
    }
    if ( v8 )
    {
      if ( v8 != v7 )
      {
        do
        {
          v15 = (std::_Ref_count_base *)v8[1];
          if ( v15 )
            std::_Ref_count_base::_Decref(v15);
          v8 += 2;
        }
        while ( v8 != v7 );
        v8 = *(__int64 **)a1;
      }
      operator delete(v8);
    }
    if ( (unsigned __int8)std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(
                            a1,
                            ((char *)a2[1] - (char *)*a2) >> 4) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
                                *a2,
                                a2[1],
                                *(_QWORD **)a1);
      }
      catch ( ... )
      {
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(a1);
        throw;
      }
    }
  }
  return a1;
}
