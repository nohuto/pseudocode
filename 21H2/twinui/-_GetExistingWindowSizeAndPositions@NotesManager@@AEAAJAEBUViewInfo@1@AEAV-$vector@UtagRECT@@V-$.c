/*
 * XREFs of ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802E450C
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x1802E58D4 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1801509B4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CC2CC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E54C0 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z @ 0x1802ECE28 (-push_back@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_GetExistingWindowSizeAndPositions(__int64 a1, __int64 a2, _QWORD *a3)
{
  RTL_SRWLOCK *v6; // rbx
  const char *v7; // r9
  __int64 v8; // rdi
  int i; // esi
  __int64 v10; // rbx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  __int64 v13; // rbx
  HRESULT WindowAttribute; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r9
  int v18; // edx
  LONG v19; // r8d
  const char *v20; // r9
  __int64 v22; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+30h] [rbp-98h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-90h] BYREF
  __int128 v26; // [rsp+40h] [rbp-88h] BYREF
  __int64 v27; // [rsp+50h] [rbp-78h]
  __int64 v28; // [rsp+58h] [rbp-70h]
  __int64 v29; // [rsp+60h] [rbp-68h]
  _DWORD v30[4]; // [rsp+68h] [rbp-60h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-50h] BYREF
  _DWORD pvAttribute[4]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v28 = -2LL;
  a3[1] = *a3;
  v26 = 0LL;
  v27 = 0LL;
  try
  {
    v6 = (RTL_SRWLOCK *)(a1 + 352);
    v29 = a1 + 352;
    AcquireSRWLockShared((PSRWLOCK)(a1 + 352));
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v26, (__int64 **)(a1 + 368));
    if ( v6 )
      ReleaseSRWLockShared(v6);
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x16B1,
                     (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                     v7);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v26);
    return (unsigned int)v22;
  }
  v8 = (__int64)(*((_QWORD *)&v26 + 1) - v26) >> 4;
  for ( i = 1; ; ++i )
  {
    if ( i >= (int)v8 )
    {
      std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v26);
      return 0LL;
    }
    v10 = v26 + 16LL * i;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 24LL) == *(_QWORD *)(a2 + 24) )
      continue;
    _m_prefetchw((const void *)(a2 + 8));
    v11 = *(_DWORD *)(a2 + 8);
    do
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 8), v11, v11);
    }
    while ( v12 != v11 );
    if ( v11 )
      continue;
    v24 = 0LL;
    v22 = 0LL;
    if ( (unsigned int)NotesManager::_GetViewSizeAndPosition(v10, &v24, &v22) )
      continue;
    v23 = 0LL;
    v13 = *(_QWORD *)(*(_QWORD *)v10 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    WindowAttribute = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v23);
    v15 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v16 = 5829LL;
LABEL_15:
      v17 = (unsigned int)WindowAttribute;
      goto LABEL_16;
    }
    WindowAttribute = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v23 + 24LL))(v23, &hWnd);
    v15 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v16 = 5832LL;
      goto LABEL_15;
    }
    if ( !GetWindowRect(hWnd, &Rect) )
      break;
    WindowAttribute = DwmGetWindowAttribute(hWnd, 9u, pvAttribute, 0x10u);
    v15 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v16 = 5838LL;
      goto LABEL_15;
    }
    v18 = pvAttribute[0] + v22 - Rect.left;
    LODWORD(v22) = v18;
    v19 = pvAttribute[1] + HIDWORD(v22) - Rect.top;
    HIDWORD(v22) = v19;
    try
    {
      v30[0] = v18;
      v30[1] = v19;
      v30[2] = v18 + v24;
      v30[3] = v19 + HIDWORD(v24);
      std::vector<tagRECT>::push_back(a3, v30);
    }
    catch ( ... )
    {
      LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x16D6,
                       (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                       v20);
      v15 = v22;
      goto LABEL_24;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  v15 = -2147467259;
  v17 = 2147500037LL;
  v16 = 5835LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v17);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v26);
  return v15;
}
