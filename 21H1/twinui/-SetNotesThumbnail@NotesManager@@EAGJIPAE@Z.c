/*
 * XREFs of ?SetNotesThumbnail@NotesManager@@EAGJIPAE@Z @ 0x102E4980
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QAE@I@Z @ 0x102DD670 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QAE@I@Z.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QAEAAV01@$$QAV01@@Z @ 0x102E0417 (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QAEAAV01@$$QAV01@@Z.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     _anonymous_namespace_::GetThumbnailDataType @ 0x102E1CC1 (_anonymous_namespace_--GetThumbnailDataType.c)
 *     ?StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QAEXIPAX@Z @ 0x102E6449 (-StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QAEXIPAX@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102E709B (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AAEJXZ @ 0x102F4A4D (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AAEJXZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AAEJIPAE@Z @ 0x102F6325 (-_NotifyNotesThumbnailChange@NotesManager@@AAEJIPAE@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

int __thiscall NotesManager::SetNotesThumbnail(void *ecx0, NotesManager *this, size_t Size)
{
  int v4; // edx
  int v5; // esi
  int v6; // edx
  int v7; // ecx
  void *v8; // eax
  void *v9; // eax
  struct NotesManagerLogging *v10; // eax
  size_t v11; // [esp-4h] [ebp-FCh]
  const char *v12; // [esp+4h] [ebp-F4h]
  int v13; // [esp+8h] [ebp-F0h]
  int ThumbnailDataType; // [esp+1Ch] [ebp-DCh]
  int v15; // [esp+20h] [ebp-D8h] BYREF
  void *pv; // [esp+24h] [ebp-D4h]
  char v17; // [esp+2Bh] [ebp-CDh]
  void **v18; // [esp+2Ch] [ebp-CCh] BYREF
  _BYTE v19[12]; // [esp+30h] [ebp-C8h] BYREF
  int v20; // [esp+3Ch] [ebp-BCh]
  int v21; // [esp+48h] [ebp-B0h]
  GUID v22; // [esp+50h] [ebp-A8h] BYREF
  _BYTE v23[104]; // [esp+70h] [ebp-88h] BYREF
  volatile signed __int32 *v24; // [esp+D8h] [ebp-20h] BYREF
  _BYTE v25[16]; // [esp+E4h] [ebp-14h] BYREF
  int v26; // [esp+F4h] [ebp-4h]
  void *retaddr; // [esp+FCh] [ebp+4h]

  if ( *((_BYTE *)this + 296) )
    return 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v18,
    (int)"SetNotesThumbnail",
    (int)ecx0);
  v18 = &NotesManagerTelemetry::SetNotesThumbnail::`vftable';
  NotesManagerTelemetry::SetNotesThumbnail::StartActivity(
    (NotesManagerTelemetry::SetNotesThumbnail *)&v18,
    Size,
    (void *)HIDWORD(Size));
  v26 = 0;
  if ( (_DWORD)Size )
  {
    ThumbnailDataType = anonymous_namespace_::GetThumbnailDataType((_DWORD *)HIDWORD(Size), Size);
    if ( ThumbnailDataType == 2 )
    {
      v4 = 2949;
      goto LABEL_7;
    }
    SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer((SpatialDataReadWriteUtils::CoMemoryBuffer *)&v15, Size);
    LOBYTE(v26) = 1;
    if ( pv )
    {
      LODWORD(v11) = Size;
      memcpy(pv, (const void *)HIDWORD(Size), v11);
      v17 = 0;
      AcquireSRWLockExclusive((PSRWLOCK)this + 62);
      LOBYTE(v26) = 2;
      if ( ThumbnailDataType )
      {
        SpatialDataReadWriteUtils::CoMemoryBuffer::operator=((_DWORD *)this + 65, &v15);
        v17 = 1;
      }
      else
      {
        SpatialDataReadWriteUtils::CoMemoryBuffer::operator=((_DWORD *)this + 63, &v15);
      }
      LOBYTE(v26) = 1;
      if ( this != (NotesManager *)-248 )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 62);
      if ( v17 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 67);
        *((_BYTE *)this + 276) = 0;
        LOBYTE(v26) = 1;
        if ( this != (NotesManager *)-268 )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 67);
      }
      if ( ThumbnailDataType )
        goto LABEL_24;
      v8 = (void *)NotesManager::_HandlePenWorkspaceThumbnailBufferChange((NotesManager *)((char *)this - 68));
      if ( (int)v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v8,
          HIDWORD(v11),
          v12,
          v13);
      v5 = NotesManager::_NotifyNotesThumbnailChange(
             (NotesManager *)((char *)this - 68),
             Size,
             (unsigned __int8 *)HIDWORD(Size));
      if ( v5 >= 0 )
      {
LABEL_24:
        wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
        v5 = 0;
        goto LABEL_25;
      }
      v6 = 2980;
    }
    else
    {
      v5 = -2147024882;
      v6 = 2952;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)v5,
      HIDWORD(v11),
      v12,
      v13);
LABEL_25:
    LOBYTE(v26) = 4;
    v9 = pv;
    pv = 0;
    CoTaskMemFree(v9);
    LOBYTE(v26) = 0;
    goto LABEL_26;
  }
  v4 = 2946;
LABEL_7:
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    v4,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)0x80070057,
    HIDWORD(v11),
    v12,
    v13);
LABEL_26:
  v26 = -1;
  v18 = &NotesManagerTelemetry::SetNotesThumbnail::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v18);
  v26 = 5;
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v25);
  LOBYTE(v26) = 7;
  wil::details::shared_buffer::reset(&v24);
  LOBYTE(v26) = 6;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v23);
  if ( v21 == 1 )
  {
    v21 = 2;
    v10 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v10 + 1), &v22);
  }
  v21 = 3;
  LOBYTE(v26) = 5;
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return v5;
}
