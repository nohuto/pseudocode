/*
 * XREFs of ?UnregisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x1803E0FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterShowMoveSize(
        WindowManagementEvents *this,
        struct IWindowManagementShowMoveSizeEvents *a2)
{
  struct IWindowManagementShowMoveSizeEvents *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (struct IWindowManagementShowMoveSizeEvents *)*((_QWORD *)this + 7);
  if ( v3 == a2 )
  {
    if ( v3 )
    {
      *((_QWORD *)this + 7) = 0LL;
      (*(void (__fastcall **)(struct IWindowManagementShowMoveSizeEvents *))(*(_QWORD *)v3 + 16LL))(v3);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCE,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
