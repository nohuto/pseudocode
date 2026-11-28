/*
 * XREFs of ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AAEJXZ @ 0x102F4A4D
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EAGJIPAE@Z @ 0x102E4980 (-SetNotesThumbnail@NotesManager@@EAGJIPAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x102E1D9A (_anonymous_namespace_--GetWICBitmapFromThumbnailBuffer.c)
 *     ?StartActivity@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QAEXXZ @ 0x102E59EF (-StartActivity@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QAEXXZ.c)
 */

int __thiscall NotesManager::_HandlePenWorkspaceThumbnailBufferChange(NotesManager *this)
{
  int WICBitmapFromThumbnailBuffer; // edi
  void *v3; // eax
  LPVOID v4; // edi
  void *v5; // eax
  RTL_SRWLOCK *v6; // esi
  int v7; // edx
  int v8; // ecx
  volatile signed __int32 *v9; // esi
  struct NotesManagerLogging *v10; // eax
  struct NotesManagerLogging *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-ECh]
  const char *v14; // [esp+4h] [ebp-E8h]
  int v15; // [esp+8h] [ebp-E4h]
  LPVOID ppv; // [esp+14h] [ebp-D8h] BYREF
  int v17; // [esp+18h] [ebp-D4h] BYREF
  int v18; // [esp+1Ch] [ebp-D0h] BYREF
  void **v19; // [esp+20h] [ebp-CCh] BYREF
  _BYTE v20[12]; // [esp+24h] [ebp-C8h] BYREF
  int v21; // [esp+30h] [ebp-BCh]
  int v22; // [esp+3Ch] [ebp-B0h]
  GUID ActivityId; // [esp+44h] [ebp-A8h] BYREF
  _BYTE v24[104]; // [esp+64h] [ebp-88h] BYREF
  volatile signed __int32 *v25; // [esp+CCh] [ebp-20h] BYREF
  volatile signed __int32 **v26; // [esp+D8h] [ebp-14h]
  int v27; // [esp+E8h] [ebp-4h]
  int retaddr; // [esp+F0h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v19,
    (int)"HandlePenWorkspaceThumbnailBufferChange",
    (int)this);
  v19 = &NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::`vftable';
  NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::StartActivity((NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *)&v19);
  v27 = 0;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 64) )
  {
    WICBitmapFromThumbnailBuffer = -2147418113;
    wil::details::in1diag3::Return_Hr(
      6474,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x8000FFFF,
      v13,
      v14,
      v15);
    goto LABEL_20;
  }
  ppv = 0;
  LOBYTE(v27) = 1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v3 = (void *)CoCreateInstance(
                 &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0,
                 0x404u,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &ppv);
  WICBitmapFromThumbnailBuffer = (int)v3;
  if ( (int)v3 >= 0 )
  {
    v17 = 0;
    LOBYTE(v27) = 2;
    v4 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v4 + 12))(
                   *(_DWORD *)(*(_DWORD *)v4 + 12),
                   v4,
                   &_GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c,
                   &_GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c,
                   &v17);
    WICBitmapFromThumbnailBuffer = (int)v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        6485,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v5,
        v13,
        v14,
        v15);
LABEL_18:
      LOBYTE(v27) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      goto LABEL_19;
    }
    v6 = (RTL_SRWLOCK *)((char *)this + 316);
    AcquireSRWLockShared((PSRWLOCK)this + 79);
    LOBYTE(v27) = 3;
    if ( !*((_DWORD *)this + 81) )
    {
      WICBitmapFromThumbnailBuffer = 0;
      goto LABEL_16;
    }
    v18 = 0;
    LOBYTE(v27) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    WICBitmapFromThumbnailBuffer = (int)anonymous_namespace_::GetWICBitmapFromThumbnailBuffer(
                                          (int *)this + 80,
                                          (int)&v18);
    if ( WICBitmapFromThumbnailBuffer >= 0 )
    {
      WICBitmapFromThumbnailBuffer = (*(int (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)v17 + 12))(
                                       *(_DWORD *)(*(_DWORD *)v17 + 12),
                                       v17,
                                       *((_DWORD *)this + 64),
                                       v18);
      if ( WICBitmapFromThumbnailBuffer >= 0 )
      {
        wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v19, v8);
        WICBitmapFromThumbnailBuffer = 0;
        goto LABEL_15;
      }
      v7 = 6493;
    }
    else
    {
      v7 = 6492;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)WICBitmapFromThumbnailBuffer,
      v13,
      v14,
      v15);
    v6 = (RTL_SRWLOCK *)((char *)this + 316);
LABEL_15:
    LOBYTE(v27) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
LABEL_16:
    LOBYTE(v27) = 2;
    if ( v6 )
      ReleaseSRWLockShared(v6);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    6481,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v3,
    v13,
    v14,
    v15);
LABEL_19:
  LOBYTE(v27) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
LABEL_20:
  v27 = -1;
  v19 = &NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
  v27 = 5;
  if ( v26 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v26, 0xFFFFFFFF) )
    {
      v9 = (volatile signed __int32 *)v26;
      if ( v26 )
      {
        LOBYTE(v27) = 8;
        wil::details::shared_buffer::reset(v26 + 37);
        LOBYTE(v27) = 7;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v9 + 11));
        if ( *((_DWORD *)v9 + 1) == 1 )
        {
          *((_DWORD *)v9 + 1) = 2;
          v10 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v10 + 1), (LPCGUID)(v9 + 3));
        }
        *((_DWORD *)v9 + 1) = 3;
        LOBYTE(v27) = 5;
        operator delete((void *)v9);
      }
    }
    v26 = 0;
  }
  LOBYTE(v27) = 10;
  wil::details::shared_buffer::reset(&v25);
  LOBYTE(v27) = 9;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  if ( v22 == 1 )
  {
    v22 = 2;
    v11 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v11 + 1), &ActivityId);
  }
  v22 = 3;
  LOBYTE(v27) = 5;
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return WICBitmapFromThumbnailBuffer;
}
