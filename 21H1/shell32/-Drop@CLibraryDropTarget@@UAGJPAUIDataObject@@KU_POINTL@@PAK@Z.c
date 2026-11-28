/*
 * XREFs of ?Drop@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3560
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@LibraryLogging@@KGPAV1@XZ @ 0x699A4090 (-Instance@LibraryLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?DragLeave@CBitBucketDropTarget@@UAGJXZ @ 0x69AF2BE0 (-DragLeave@CBitBucketDropTarget@@UAGJXZ.c)
 *     ?DragDropMenu@CIDLDropTarget@@IAEJKPAUIDataObject@@U_POINTL@@PAKPAUHKEY__@@3IK@Z @ 0x69C25807 (-DragDropMenu@CIDLDropTarget@@IAEJKPAUIDataObject@@U_POINTL@@PAKPAUHKEY__@@3IK@Z.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69C99695 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69C99A9D (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z @ 0x69C9A742 (-StartActivity@AddLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69C9A7DB (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69C9B47E (-reset@-$shared_object@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     _ShouldAllowLibraryEditing@8 @ 0x69CA5E34 (_ShouldAllowLibraryEditing@8.c)
 *     _LibraryAddLocationWithUI@20 @ 0x69CA6F17 (_LibraryAddLocationWithUI@20.c)
 */

int __stdcall CLibraryDropTarget::Drop(
        void **this,
        struct IDataObject *a2,
        HKEY a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v5; // ebx
  unsigned int *v6; // ecx
  int v7; // ebx
  int v8; // ecx
  struct LibraryLogging *v9; // eax
  uintptr_t v11; // [esp-24h] [ebp-F4h]
  void **v12; // [esp+10h] [ebp-C0h] BYREF
  _BYTE v13[12]; // [esp+14h] [ebp-BCh] BYREF
  int v14; // [esp+20h] [ebp-B0h]
  int v15; // [esp+2Ch] [ebp-A4h]
  GUID v16; // [esp+34h] [ebp-9Ch] BYREF
  _BYTE v17[104]; // [esp+54h] [ebp-7Ch] BYREF
  volatile signed __int32 *v18; // [esp+BCh] [ebp-14h] BYREF
  char *v19; // [esp+C8h] [ebp-8h] BYREF

  v5 = 199;
  *a5 &= 4u;
  if ( !ShouldAllowLibraryEditing(this[12]) )
    v5 = 196;
  HIDWORD(v11) = a2;
  LODWORD(v11) = 4;
  v7 = CIDLDropTarget::DragDropMenu(
         (CIDLDropTarget *)this,
         v11,
         (struct _POINTL)__PAIR64__((unsigned int)v6, (unsigned int)a5),
         v6,
         (HKEY)v5,
         a3,
         a4.x,
         a4.y);
  if ( *a5 )
  {
    WinSqmSetDWORD(0, 6578, 3);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v12,
      (int)"AddLibraryLocation",
      v8);
    v12 = &LibraryTelemetry::AddLibraryLocation::`vftable';
    LibraryTelemetry::AddLibraryLocation::StartActivity(&v12, 3);
    v7 = LibraryAddLocationWithUI(this[4], this[2], this[12], this[11], &v12);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v12, v7);
    v12 = &LibraryTelemetry::AddLibraryLocation::`vftable';
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v12);
    wil::details::shared_object<wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v19);
    wil::details::shared_buffer::reset(&v18);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
    if ( v15 == 1 )
    {
      v15 = 2;
      v9 = LibraryLogging::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v9 + 1), &v16);
    }
    v15 = 3;
    if ( v14 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  }
  CBitBucketDropTarget::DragLeave(this);
  return v7;
}
