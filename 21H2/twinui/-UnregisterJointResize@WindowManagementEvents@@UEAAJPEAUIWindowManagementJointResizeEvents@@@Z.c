/*
 * XREFs of ?UnregisterJointResize@WindowManagementEvents@@UEAAJPEAUIWindowManagementJointResizeEvents@@@Z @ 0x1803E2AD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterJointResize(
        WindowManagementEvents *this,
        struct IWindowManagementJointResizeEvents *a2)
{
  struct IWindowManagementJointResizeEvents *v3; // rcx

  v3 = (struct IWindowManagementJointResizeEvents *)*((_QWORD *)this + 8);
  if ( v3 != a2 )
    return 2147500037LL;
  if ( v3 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(struct IWindowManagementJointResizeEvents *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
