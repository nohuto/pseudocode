/*
 * XREFs of ?_SetIconBitmap@NotesManager@@AAEJHH@Z @ 0x102F7D42
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBF60 (-s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x102E0727 (--_GRefAndObject@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0I.c)
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x102E0F4C (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x102E1221 (_anonymous_namespace_--GetBitmapFromWicBitmapSource.c)
 *     ?StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QAEXXZ @ 0x102E63DE (-StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?Stop@SetIconBitmap@NotesManagerTraceLogging@@QAEX_N00@Z @ 0x102E910F (-Stop@SetIconBitmap@NotesManagerTraceLogging@@QAEX_N00@Z.c)
 */

int __thiscall NotesManager::_SetIconBitmap(NotesManager *this, int a2, int a3)
{
  int v4; // esi
  int v5; // edi
  void *BitmapFromWicBitmapSource; // eax
  void *v7; // ecx
  void *v8; // eax
  struct NotesManagerLogging *v9; // eax
  int v11; // [esp-8h] [ebp-104h] BYREF
  int v12; // [esp-4h] [ebp-100h]
  unsigned int v13; // [esp+0h] [ebp-FCh]
  const char *v14; // [esp+4h] [ebp-F8h]
  int v15; // [esp+8h] [ebp-F4h]
  char *v16; // [esp+10h] [ebp-ECh]
  HBITMAP v17; // [esp+14h] [ebp-E8h] BYREF
  void *v18; // [esp+18h] [ebp-E4h] BYREF
  bool v19[4]; // [esp+1Ch] [ebp-E0h]
  bool v20[4]; // [esp+20h] [ebp-DCh]
  int v21; // [esp+24h] [ebp-D8h] BYREF
  HBITMAP hbmp; // [esp+28h] [ebp-D4h] BYREF
  bool v23[4]; // [esp+2Ch] [ebp-D0h]
  void **v24; // [esp+30h] [ebp-CCh] BYREF
  _BYTE v25[12]; // [esp+34h] [ebp-C8h] BYREF
  int v26; // [esp+40h] [ebp-BCh]
  int v27; // [esp+4Ch] [ebp-B0h]
  GUID ActivityId; // [esp+54h] [ebp-A8h] BYREF
  _BYTE v29[104]; // [esp+74h] [ebp-88h] BYREF
  volatile signed __int32 *v30; // [esp+DCh] [ebp-20h] BYREF
  volatile signed __int32 *v31; // [esp+E8h] [ebp-14h]
  int v32; // [esp+F8h] [ebp-4h]
  void *retaddr; // [esp+100h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v24,
    (int)"SetIconBitmap",
    (int)this);
  v24 = &NotesManagerTraceLogging::SetIconBitmap::`vftable';
  NotesManagerTraceLogging::SetIconBitmap::StartActivity((NotesManagerTraceLogging::SetIconBitmap *)&v24);
  v32 = 0;
  if ( !*((_DWORD *)this + 27) )
  {
    v4 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      5219,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x8000FFFF,
      v13,
      v14,
      v15);
    goto LABEL_18;
  }
  v5 = 0;
  v21 = 0;
  LOBYTE(v32) = 1;
  v16 = (char *)this + 336;
  AcquireSRWLockShared((PSRWLOCK)this + 84);
  LOBYTE(v32) = 2;
  if ( *((_BYTE *)this + 344) )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v21, (int *)this + 85);
    v5 = v21;
  }
  LOBYTE(v32) = 1;
  if ( this != (NotesManager *)-336 )
    ReleaseSRWLockShared((PSRWLOCK)this + 84);
  hbmp = 0;
  LOBYTE(v32) = 4;
  v23[0] = 0;
  v19[0] = 0;
  v20[0] = 0;
  if ( v5 )
  {
    v12 = a3;
    v20[0] = 1;
    v18 = &v11;
    v11 = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v11);
    LOBYTE(v32) = 4;
    BitmapFromWicBitmapSource = (void *)anonymous_namespace_::GetBitmapFromWicBitmapSource((void **)&hbmp, a2, v11, v12);
    v7 = retaddr;
    if ( (int)BitmapFromWicBitmapSource < 0 )
      goto LABEL_12;
    goto LABEL_13;
  }
  if ( *((_DWORD *)this + 83) )
  {
    v19[0] = 1;
    BitmapFromWicBitmapSource = (void *)anonymous_namespace_::GetBitmapFromThumbnailBuffer(
                                          (void **)&hbmp,
                                          (int)this + 328,
                                          0,
                                          a2,
                                          a3);
    v7 = retaddr;
    if ( (int)BitmapFromWicBitmapSource < 0 )
    {
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        v7,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        BitmapFromWicBitmapSource,
        v13,
        v14,
        v15);
      v23[0] = 0;
      goto LABEL_15;
    }
LABEL_13:
    v8 = (void *)DwmSetIconicThumbnail(*((HWND *)this + 27), hbmp, 0);
    v23[0] = 1;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v8,
        v13,
        v14,
        v15);
      v23[0] = 1;
    }
  }
LABEL_15:
  NotesManagerTraceLogging::SetIconBitmap::Stop((NotesManagerTraceLogging::SetIconBitmap *)&v24, v19[0], v20[0], v23[0]);
  v4 = 0;
  LOBYTE(v32) = 6;
  if ( hbmp )
  {
    v17 = hbmp;
    v18 = DeleteObject;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v17);
  }
  LOBYTE(v32) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
LABEL_18:
  v32 = -1;
  v24 = &NotesManagerTraceLogging::SetIconBitmap::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v24);
  v32 = 7;
  if ( v31 )
  {
    if ( !_InterlockedExchangeAdd(v31, 0xFFFFFFFF) && v31 )
      wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (int)v31,
        (int)v31);
    v31 = 0;
  }
  LOBYTE(v32) = 9;
  wil::details::shared_buffer::reset(&v30);
  LOBYTE(v32) = 8;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v29);
  if ( v27 == 1 )
  {
    v27 = 2;
    v9 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v9 + 1), &ActivityId);
  }
  v27 = 3;
  LOBYTE(v32) = 7;
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  return v4;
}
