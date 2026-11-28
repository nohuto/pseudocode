/*
 * XREFs of ?SetThumbnailImageForTaskSwitcher@NotesManager@@EAGJPAUIWICBitmapSource@@@Z @ 0x102E4D70
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QAEXXZ @ 0x102E64E1 (-StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102E709B (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

int __thiscall NotesManager::SetThumbnailImageForTaskSwitcher(
        void *ecx0,
        NotesManager *this,
        struct IWICBitmapSource *a3)
{
  int v3; // ecx
  struct NotesManagerLogging *v4; // eax
  void **v6; // [esp+8h] [ebp-C0h] BYREF
  _BYTE v7[12]; // [esp+Ch] [ebp-BCh] BYREF
  int v8; // [esp+18h] [ebp-B0h]
  int v9; // [esp+24h] [ebp-A4h]
  GUID v10; // [esp+2Ch] [ebp-9Ch] BYREF
  _BYTE v11[104]; // [esp+4Ch] [ebp-7Ch] BYREF
  volatile signed __int32 *v12; // [esp+B4h] [ebp-14h] BYREF
  _BYTE v13[4]; // [esp+C0h] [ebp-8h] BYREF

  if ( !*((_BYTE *)this + 296) )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v6,
      (int)"SetThumbnailImageForTaskSwitcher",
      (int)ecx0);
    v6 = &NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::`vftable';
    NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::StartActivity((NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher *)&v6);
    AcquireSRWLockExclusive((PSRWLOCK)this + 67);
    Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 68, (int)a3);
    *((_BYTE *)this + 276) = 1;
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v3);
    if ( this != (NotesManager *)-268 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 67);
    v6 = &NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::`vftable';
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v6);
    wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v13);
    wil::details::shared_buffer::reset(&v12);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v11);
    if ( v9 == 1 )
    {
      v9 = 2;
      v4 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v4 + 1), &v10);
    }
    v9 = 3;
    if ( v8 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v7);
  }
  return 0;
}
