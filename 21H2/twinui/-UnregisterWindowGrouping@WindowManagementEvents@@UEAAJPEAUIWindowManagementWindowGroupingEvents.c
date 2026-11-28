/*
 * XREFs of ?UnregisterWindowGrouping@WindowManagementEvents@@UEAAJPEAUIWindowManagementWindowGroupingEvents@@@Z @ 0x1803E2B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterWindowGrouping(
        WindowManagementEvents *this,
        struct IWindowManagementWindowGroupingEvents *a2)
{
  struct IWindowManagementWindowGroupingEvents *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (struct IWindowManagementWindowGroupingEvents *)*((_QWORD *)this + 11);
  if ( v3 == a2 )
  {
    if ( v3 )
    {
      *((_QWORD *)this + 11) = 0LL;
      (*(void (__fastcall **)(struct IWindowManagementWindowGroupingEvents *))(*(_QWORD *)v3 + 16LL))(v3);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11D,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
