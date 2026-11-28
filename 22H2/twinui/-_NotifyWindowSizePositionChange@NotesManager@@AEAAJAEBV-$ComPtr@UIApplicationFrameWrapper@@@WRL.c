/*
 * XREFs of ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802E5B6C
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1802CE470 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x1802E43F4 (-_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18014E62C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802DFD34 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E32B0 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x1802E6D74 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_NotifyWindowSizePositionChange(RTL_SRWLOCK *this, _QWORD *a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 *Ptr; // rdi
  __int64 *v6; // r14
  __int64 v7; // rsi
  unsigned int v8; // edi
  __int64 v9; // rax
  HWND v10; // rsi
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // r14d
  int ViewSizeAndPosition; // eax
  __int64 v15; // r8
  __int64 v16; // rax
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  std::_Ref_count_base *v21; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int128 v23; // [rsp+70h] [rbp+30h] BYREF
  RTL_SRWLOCK *v24; // [rsp+80h] [rbp+40h]

  v4 = this + 44;
  v24 = this + 44;
  AcquireSRWLockShared(this + 44);
  *((_QWORD *)&v23 + 1) = &v23;
  *(_QWORD *)&v23 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
  Ptr = (__int64 *)this[47].Ptr;
  v6 = (__int64 *)this[46].Ptr;
  v7 = v23;
  *((_QWORD *)&v23 + 1) = v23;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23 + 1);
  while ( v6 != Ptr && v7 != *(_QWORD *)(*v6 + 32) )
    v6 += 2;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23 + 1);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
  if ( v6 == this[47].Ptr )
  {
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1170,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
LABEL_22:
    if ( v4 )
      ReleaseSRWLockShared(v4);
    return v8;
  }
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v20,
    v6);
  v9 = anonymous_namespace_::WindowFromViewWrapper(*(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v20 + 24));
  v10 = (HWND)v9;
  if ( !v9 )
  {
    v8 = -2147023728;
    v11 = 2147943568LL;
    v12 = 4469LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v11);
    goto LABEL_20;
  }
  v13 = ~(_DWORD)v9;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(
                          (__int64)&v20,
                          (struct tagSIZE *)&v23 + 1,
                          (struct tagPOINT *)&v23);
  v8 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    v11 = (unsigned int)ViewSizeAndPosition;
    v12 = 4476LL;
    goto LABEL_11;
  }
  v15 = v20;
  if ( !*(_DWORD *)(v20 + 48) && !*(_DWORD *)(v20 + 52) && !*(_DWORD *)(v20 + 40) && !*(_DWORD *)(v20 + 44)
    || (v16 = *((_QWORD *)&v23 + 1), (_DWORD)v23 == *(_DWORD *)(v20 + 48))
    && *(_QWORD *)((char *)&v23 + 4) == __PAIR64__(*(_DWORD *)(v20 + 40), *(_DWORD *)(v20 + 52))
    && HIDWORD(v23) == *(_DWORD *)(v20 + 44) )
  {
    v8 = 0;
LABEL_20:
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    goto LABEL_22;
  }
  *(_QWORD *)(v20 + 48) = v23;
  *(_QWORD *)(v15 + 40) = v16;
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  v18 = NotesManager::_SendPositionChangingInfo((NotesManager *)this, v10, v13);
  v19 = v18;
  if ( v18 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1190,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v18);
  return v19;
}
