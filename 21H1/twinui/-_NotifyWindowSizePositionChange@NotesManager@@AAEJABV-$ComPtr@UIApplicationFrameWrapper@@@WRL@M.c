/*
 * XREFs of ?_NotifyWindowSizePositionChange@NotesManager@@AAEJABV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102F663C
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z @ 0x102E3CA0 (-OnPositionChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z.c)
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AAEXXZ @ 0x102F4D3E (-_HandlePositionChangingTimerReturn@NotesManager@@AAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?HasLastNotifiedSpatialData@ViewInfo@NotesManager@@QBE_NXZ @ 0x102E2115 (-HasLastNotifiedSpatialData@ViewInfo@NotesManager@@QBE_NXZ.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CGJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSIZE@@PAUtagPOINT@@@Z @ 0x102F3B65 (-_GetViewSizeAndPosition@NotesManager@@CGJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSI.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AAEJPAUHWND__@@I@Z @ 0x102F7662 (-_SendPositionChangingInfo@NotesManager@@AAEJPAUHWND__@@I@Z.c)
 */

int __thiscall NotesManager::_NotifyWindowSizePositionChange(RTL_SRWLOCK *this, int *a2)
{
  RTL_SRWLOCK *v3; // esi
  int v4; // edi
  unsigned int Ptr; // eax
  NotesManager::ViewInfo **v6; // ebx
  int ViewSizeAndPosition; // edi
  volatile signed __int32 *v8; // eax
  NotesManager::ViewInfo *v9; // ecx
  int v10; // eax
  HWND v11; // ebx
  int v12; // edx
  _DWORD *v13; // ecx
  LONG y; // edi
  LONG cx; // edx
  LONG cy; // eax
  void *v18; // eax
  void *v19; // esi
  unsigned int v20; // [esp+0h] [ebp-48h]
  const char *v21; // [esp+4h] [ebp-44h]
  int v22; // [esp+8h] [ebp-40h]
  struct tagSIZE v23; // [esp+10h] [ebp-38h] BYREF
  struct tagPOINT v24; // [esp+18h] [ebp-30h] BYREF
  NotesManager::ViewInfo *v25; // [esp+20h] [ebp-28h] BYREF
  std::_Ref_count_base *v26; // [esp+24h] [ebp-24h]
  unsigned int v27; // [esp+28h] [ebp-20h]
  NotesManager *v28; // [esp+2Ch] [ebp-1Ch]
  PSRWLOCK SRWLock; // [esp+30h] [ebp-18h]
  int v30; // [esp+34h] [ebp-14h] BYREF
  int v31[3]; // [esp+38h] [ebp-10h] BYREF
  int v32; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v28 = (NotesManager *)this;
  v3 = this + 50;
  SRWLock = this + 50;
  AcquireSRWLockShared(this + 50);
  v32 = 0;
  v30 = *a2;
  v4 = v30;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v30);
  LOBYTE(v32) = 1;
  Ptr = (unsigned int)this[53].Ptr;
  v6 = (NotesManager::ViewInfo **)this[52].Ptr;
  LOBYTE(v32) = 0;
  v27 = Ptr;
  v31[0] = v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v31);
  while ( v6 != (NotesManager::ViewInfo **)v27 && v4 != *((_DWORD *)*v6 + 3) )
    v6 += 2;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(v31);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(&v30);
  if ( v6 == *((NotesManager::ViewInfo ***)v28 + 53) )
  {
    ViewSizeAndPosition = -2147023728;
    wil::details::in1diag3::Return_Hr(
      4454,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x80070490,
      v20,
      v21,
      v22);
    v3 = SRWLock;
LABEL_22:
    v32 = -1;
    if ( v3 )
      ReleaseSRWLockShared(v3);
    return ViewSizeAndPosition;
  }
  v25 = 0;
  v26 = 0;
  v8 = (volatile signed __int32 *)v6[1];
  v9 = *v6;
  if ( v8 )
    _InterlockedIncrement(v8 + 1);
  v26 = (std::_Ref_count_base *)v8;
  v25 = v9;
  LOBYTE(v32) = 2;
  v10 = anonymous_namespace_::WindowFromViewWrapper(*((_DWORD ***)v9 + 2));
  v11 = (HWND)v10;
  if ( !v10 )
  {
    ViewSizeAndPosition = -2147023728;
    v12 = 4459;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)ViewSizeAndPosition,
      v20,
      v21,
      v22);
    v3 = SRWLock;
    goto LABEL_20;
  }
  v27 = ~v10;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition((int)&v25, &v23, &v24);
  if ( ViewSizeAndPosition < 0 )
  {
    v12 = 4466;
    goto LABEL_13;
  }
  if ( !NotesManager::ViewInfo::HasLastNotifiedSpatialData(v25)
    || (y = v24.y, cx = v23.cx, v24.x == v13[6]) && v24.y == v13[7] && v23.cx == v13[4] && v23.cy == v13[5] )
  {
    ViewSizeAndPosition = 0;
LABEL_20:
    LOBYTE(v32) = 0;
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    goto LABEL_22;
  }
  v13[6] = v24.x;
  cy = v23.cy;
  v13[7] = y;
  v13[4] = cx;
  v13[5] = cy;
  LOBYTE(v32) = 0;
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  v32 = -1;
  if ( v3 )
    ReleaseSRWLockShared(v3);
  v18 = (void *)NotesManager::_SendPositionChangingInfo(v28, v11, v27);
  v19 = v18;
  if ( (int)v18 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    4486,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v18,
    v20,
    v21,
    v22);
  return (int)v19;
}
