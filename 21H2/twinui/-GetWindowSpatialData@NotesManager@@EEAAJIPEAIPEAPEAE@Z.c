/*
 * XREFs of ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x1802CE650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E79C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009CC3C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??1GetWindowSpatialData@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CB554 (--1GetWindowSpatialData@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::ScaleRawToEffective @ 0x1802D1400 (_anonymous_namespace_--ScaleRawToEffective.c)
 *     ?StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QEAAXI@Z @ 0x1802D26F4 (-StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QEAAXI@Z.c)
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x1802E21EC (-WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E5428 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::GetWindowSpatialData(
        NotesManager *this,
        unsigned int a2,
        LONG *a3,
        unsigned __int8 **a4)
{
  int ViewSizeAndPosition; // eax
  unsigned int v10; // ebx
  struct SpatialDataReadWriteUtils::CoMemoryBuffer *v11; // r9
  int v12; // eax
  int v13; // edx
  void *v14; // rdi
  unsigned __int8 *v15; // rax
  struct tagPOINT v16; // [rsp+20h] [rbp-E0h] BYREF
  struct tagPOINT v17; // [rsp+28h] [rbp-D8h] BYREF
  struct tagSIZE v18; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  struct tagPOINT v21; // [rsp+48h] [rbp-B8h] BYREF
  LONG v22; // [rsp+50h] [rbp-B0h]
  LONG v23; // [rsp+54h] [rbp-ACh]
  _QWORD v24[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v20 = -2LL;
  if ( *((_BYTE *)this + 544) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"GetWindowSpatialData");
  v24[0] = &NotesManagerTraceLogging::GetWindowSpatialData::`vftable';
  NotesManagerTraceLogging::GetWindowSpatialData::StartActivity(
    (NotesManagerTraceLogging::GetWindowSpatialData *)v24,
    a2);
  *a4 = 0LL;
  *a3 = 0;
  v16 = 0LL;
  v17 = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(
                          (NotesManager *)((char *)this - 136),
                          a2,
                          (struct tagSIZE *)&v16,
                          &v17);
  v10 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition >= 0 )
  {
    v21 = v17;
    v22 = v17.x + v16.x;
    v23 = v17.y + v16.y;
    anonymous_namespace_::ScaleRawToEffective(&v16, &v17, &v21);
    v18.cx = 0;
    pv = 0LL;
    v12 = SpatialDataReadWriteUtils::WriteSpatialData((SpatialDataReadWriteUtils *)&v17, &v16, &v18, v11);
    v10 = v12;
    if ( v12 >= 0 )
    {
      *a3 = v18.cx;
      v18.cx = 0;
      v15 = (unsigned __int8 *)pv;
      v14 = 0LL;
      pv = 0LL;
      *a4 = v15;
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v24, v13);
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x948,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v12);
      v14 = pv;
    }
    pv = 0LL;
    CoTaskMemFree(v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x942,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewSizeAndPosition);
  }
  NotesManagerTraceLogging::GetWindowSpatialData::~GetWindowSpatialData((NotesManagerTraceLogging::GetWindowSpatialData *)v24);
  return v10;
}
