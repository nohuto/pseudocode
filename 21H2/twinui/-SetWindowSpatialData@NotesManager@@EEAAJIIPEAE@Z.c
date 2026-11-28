/*
 * XREFs of ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802D1C00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802CAE74 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CBD64 (--1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1802D0E6C (-ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     _anonymous_namespace_::ScaleEffectiveToRaw @ 0x1802D1378 (_anonymous_namespace_--ScaleEffectiveToRaw.c)
 *     ?StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z @ 0x1802D3B08 (-StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D4BC4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E9D50 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802EB9BC (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetWindowSpatialData(
        NotesManager *this,
        unsigned int a2,
        unsigned int a3,
        SpatialDataReadWriteUtils *a4)
{
  int v9; // eax
  int v10; // ebx
  struct tagPOINT v11; // [rsp+20h] [rbp-E0h] BYREF
  struct tagPOINT v12; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D0h]
  struct tagRECT v14; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v15[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v13 = -2LL;
  if ( *((_BYTE *)this + 544) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"SetWindowSpatialData");
  v15[0] = &NotesManagerTelemetry::SetWindowSpatialData::`vftable';
  NotesManagerTelemetry::SetWindowSpatialData::StartActivity((NotesManagerTelemetry::SetWindowSpatialData *)v15, a2, a3);
  v11 = 0LL;
  v12 = 0LL;
  v9 = SpatialDataReadWriteUtils::ReadSpatialData(a4, (const unsigned __int8 *)a3, &v11, &v12);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v14.left = v11.x;
    v14.top = v11.y;
    v14.right = v11.x + v12.x;
    v14.bottom = v11.y + v12.y;
    anonymous_namespace_::ScaleEffectiveToRaw((int *)&v12, (int *)&v11, &v14);
    if ( !(unsigned int)NotesManager::_SetViewSizeAndPosition(
                          (NotesManager *)((char *)this - 136),
                          a2,
                          (struct tagSIZE)v12,
                          v11)
      || (v10 = NotesManager::_StashPendingSizeAndPosition(
                  (NotesManager *)((char *)this - 136),
                  a2,
                  (const struct tagSIZE *)&v12,
                  &v11),
          v10 >= 0) )
    {
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
      v10 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95E,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v9);
  }
  NotesManagerTelemetry::SetWindowSpatialData::~SetWindowSpatialData((NotesManagerTelemetry::SetWindowSpatialData *)v15);
  return (unsigned int)v10;
}
