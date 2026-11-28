/*
 * XREFs of ?GetWindowSpatialData@NotesManager@@EAGJIPAIPAPAE@Z @ 0x102E1E80
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x102E0727 (--_GRefAndObject@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0I.c)
 *     _anonymous_namespace_::ScaleRawToEffective @ 0x102E46E2 (_anonymous_namespace_--ScaleRawToEffective.c)
 *     ?StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QAEXI@Z @ 0x102E57C9 (-StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QAEXI@Z.c)
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YGJABUtagPOINT@@ABUtagSIZE@@AAVCoMemoryBuffer@1@@Z @ 0x102F083D (-WriteSpatialData@SpatialDataReadWriteUtils@@YGJABUtagPOINT@@ABUtagSIZE@@AAVCoMemoryBuffer@1@@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AAEJIPAUtagSIZE@@PAUtagPOINT@@@Z @ 0x102F3AFD (-_GetViewSizeAndPosition@NotesManager@@AAEJIPAUtagSIZE@@PAUtagPOINT@@@Z.c)
 */

void *__thiscall NotesManager::GetWindowSpatialData(
        void *ecx0,
        NotesManager *this,
        unsigned int a3,
        unsigned int *a4,
        unsigned __int8 **a5)
{
  void *ViewSizeAndPosition; // eax
  void *v7; // esi
  void *v8; // eax
  int v9; // ecx
  void *v10; // edi
  unsigned int v11; // eax
  unsigned __int8 *v12; // eax
  struct NotesManagerLogging *v13; // eax
  const struct tagPOINT *v14; // [esp+0h] [ebp-104h]
  unsigned int v15; // [esp+0h] [ebp-104h]
  const struct tagSIZE *v16; // [esp+4h] [ebp-100h]
  const char *v17; // [esp+4h] [ebp-100h]
  struct SpatialDataReadWriteUtils::CoMemoryBuffer *v18; // [esp+8h] [ebp-FCh]
  int v19; // [esp+8h] [ebp-FCh]
  struct tagPOINT v20; // [esp+10h] [ebp-F4h] BYREF
  struct tagSIZE v21; // [esp+18h] [ebp-ECh] BYREF
  unsigned int v22; // [esp+20h] [ebp-E4h] BYREF
  LPVOID pv; // [esp+24h] [ebp-E0h]
  void **v24; // [esp+28h] [ebp-DCh] BYREF
  char v25[12]; // [esp+2Ch] [ebp-D8h] BYREF
  int v26; // [esp+38h] [ebp-CCh]
  int v27; // [esp+44h] [ebp-C0h]
  GUID ActivityId; // [esp+4Ch] [ebp-B8h] BYREF
  char v29[104]; // [esp+6Ch] [ebp-98h] BYREF
  volatile signed __int32 *v30; // [esp+D4h] [ebp-30h] BYREF
  volatile signed __int32 *v31; // [esp+E0h] [ebp-24h]
  struct tagPOINT v32; // [esp+E4h] [ebp-20h] BYREF
  LONG v33; // [esp+ECh] [ebp-18h]
  LONG v34; // [esp+F0h] [ebp-14h]
  int v35; // [esp+100h] [ebp-4h]
  int retaddr; // [esp+108h] [ebp+4h]

  if ( *((_BYTE *)this + 296) )
    return 0;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v24,
    (int)"GetWindowSpatialData",
    (int)ecx0);
  v24 = &NotesManagerTraceLogging::GetWindowSpatialData::`vftable';
  NotesManagerTraceLogging::GetWindowSpatialData::StartActivity(
    (NotesManagerTraceLogging::GetWindowSpatialData *)&v24,
    a3);
  v35 = 0;
  *a5 = 0;
  *a4 = 0;
  v21.cx = 0;
  v21.cy = 0;
  v20.x = 0;
  v20.y = 0;
  ViewSizeAndPosition = (void *)NotesManager::_GetViewSizeAndPosition(
                                  (NotesManager *)((char *)this - 68),
                                  a3,
                                  &v21,
                                  &v20);
  v7 = ViewSizeAndPosition;
  if ( (int)ViewSizeAndPosition >= 0 )
  {
    v33 = v20.x + v21.cx;
    v32 = v20;
    v34 = v20.y + v21.cy;
    anonymous_namespace_::ScaleRawToEffective(&v21, &v20, &v32);
    v22 = 0;
    pv = 0;
    LOBYTE(v35) = 1;
    v8 = (void *)SpatialDataReadWriteUtils::WriteSpatialData((SpatialDataReadWriteUtils *)&v22, v14, v16, v18);
    v7 = v8;
    if ( (int)v8 >= 0 )
    {
      v11 = v22;
      v22 = 0;
      *a4 = v11;
      v10 = 0;
      v12 = (unsigned __int8 *)pv;
      pv = 0;
      *a5 = v12;
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v24, v9);
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        2366,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v8,
        v15,
        v17,
        v19);
      v10 = pv;
    }
    LOBYTE(v35) = 2;
    pv = 0;
    CoTaskMemFree(v10);
    LOBYTE(v35) = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      2360,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewSizeAndPosition,
      (unsigned int)v14,
      (const char *)v16,
      (int)v18);
  }
  v35 = -1;
  v24 = &NotesManagerTraceLogging::GetWindowSpatialData::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v24);
  v35 = 3;
  if ( v31 )
  {
    if ( !_InterlockedExchangeAdd(v31, 0xFFFFFFFF) && v31 )
      wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (int)v31,
        (int)v31);
    v31 = 0;
  }
  LOBYTE(v35) = 5;
  wil::details::shared_buffer::reset(&v30);
  LOBYTE(v35) = 4;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v29);
  if ( v27 == 1 )
  {
    v27 = 2;
    v13 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), &ActivityId);
  }
  v27 = 3;
  LOBYTE(v35) = 3;
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  return v7;
}
