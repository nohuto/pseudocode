/*
 * XREFs of ?Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x1802C75A0
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@WBA@EAAJPEAUIOleUndoManager@@@Z @ 0x180155210 (-Do@CCommonParentUndoUnit@@WBA@EAAJPEAUIOleUndoManager@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x1802C7684 (-DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z.c)
 *     CCommonParentUndoUnit_CreateInstance @ 0x1802C8990 (CCommonParentUndoUnit_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommonParentUndoUnit::Do(CCommonParentUndoUnit *this, struct IOleUndoManager *a2)
{
  int v4; // edi
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  if ( !a2
    || (v4 = CCommonParentUndoUnit_CreateInstance(0LL, &GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01, &v7), v4 >= 0)
    && (v4 = ((__int64 (__fastcall *)(struct IOleUndoManager *, __int64))a2->lpVtbl->Open)(a2, v7), v4 >= 0) )
  {
    v6 = 0;
    v4 = CCommonParentUndoUnit::DoAll(this, a2, &v6);
    if ( a2 )
      ((void (__fastcall *)(struct IOleUndoManager *, __int64, _QWORD))a2->lpVtbl->Close)(a2, v7, (unsigned int)v6);
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v4;
}
