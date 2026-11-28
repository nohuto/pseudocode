/*
 * XREFs of ?GetNotesThumbnailForPenWorkspace@NotesManager@@EAGJPAIPAPAE@Z @ 0x102E19F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QAE@I@Z @ 0x102DD670 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QAE@I@Z.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QAEXXZ @ 0x102E56DB (-StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QAEXIPAX@Z @ 0x102E7AB5 (-Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QAEXIPAX@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

int __thiscall NotesManager::GetNotesThumbnailForPenWorkspace(
        void *ecx0,
        NotesManager *this,
        unsigned int *a3,
        unsigned __int8 **a4)
{
  RTL_SRWLOCK *v5; // esi
  int v6; // edi
  unsigned __int8 *v7; // edi
  struct NotesManagerLogging *v8; // eax
  size_t v9; // [esp-4h] [ebp-F8h]
  const char *v10; // [esp+4h] [ebp-F0h]
  int v11; // [esp+8h] [ebp-ECh]
  _BYTE v12[4]; // [esp+10h] [ebp-E4h] BYREF
  void *v13; // [esp+14h] [ebp-E0h]
  unsigned __int8 **v14; // [esp+18h] [ebp-DCh]
  RTL_SRWLOCK *v15; // [esp+1Ch] [ebp-D8h]
  unsigned int Size; // [esp+20h] [ebp-D4h]
  void **Size_4; // [esp+24h] [ebp-D0h] BYREF
  _BYTE v18[12]; // [esp+28h] [ebp-CCh] BYREF
  int v19; // [esp+34h] [ebp-C0h]
  int v20; // [esp+40h] [ebp-B4h]
  GUID v21; // [esp+48h] [ebp-ACh] BYREF
  _BYTE v22[104]; // [esp+68h] [ebp-8Ch] BYREF
  volatile signed __int32 *v23; // [esp+D0h] [ebp-24h] BYREF
  _BYTE v24[20]; // [esp+DCh] [ebp-18h] BYREF
  int v25; // [esp+F0h] [ebp-4h]
  int retaddr; // [esp+F8h] [ebp+4h]

  v14 = a4;
  if ( *((_BYTE *)this + 296) )
    return 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&Size_4,
    (int)"GetNotesThumbnailForPenWorkspace",
    (int)ecx0);
  Size_4 = &NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::`vftable';
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::StartActivity((NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *)&Size_4);
  *a3 = 0;
  *a4 = 0;
  v5 = (RTL_SRWLOCK *)((char *)this + 248);
  v15 = (RTL_SRWLOCK *)((char *)this + 248);
  AcquireSRWLockShared((PSRWLOCK)this + 62);
  if ( *((_DWORD *)this + 64) )
  {
    Size = *((_DWORD *)this + 63);
    SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer((SpatialDataReadWriteUtils::CoMemoryBuffer *)v12, Size);
    if ( v13 )
    {
      LODWORD(v9) = Size;
      v7 = (unsigned __int8 *)v13;
      memcpy(v13, *((const void **)this + 64), v9);
      *a3 = Size;
      *v14 = v7;
      NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::Stop(
        (NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *)&Size_4,
        *a3,
        v7);
      v6 = 0;
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        3005,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (void *)0x8007000E,
        HIDWORD(v9),
        v10,
        v11);
      v5 = v15;
    }
    v25 = 0;
    CoTaskMemFree(0);
    v25 = -1;
  }
  else
  {
    v6 = 0;
  }
  if ( v5 )
    ReleaseSRWLockShared(v5);
  Size_4 = &NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&Size_4);
  v25 = 1;
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v24);
  LOBYTE(v25) = 3;
  wil::details::shared_buffer::reset(&v23);
  LOBYTE(v25) = 2;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
  if ( v20 == 1 )
  {
    v20 = 2;
    v8 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v8 + 1), &v21);
  }
  v20 = 3;
  LOBYTE(v25) = 1;
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  return v6;
}
