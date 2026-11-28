/*
 * XREFs of ?release_operation_guard_reference@details@wil@@YGXPAVoperation_guard@2@@Z @ 0x101440EF
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x10142E78 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1-re.c)
 *     ?close_reset@?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@SGXPAVoperation_guard@3@@Z @ 0x101440B0 (-close_reset@-$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1-release_operation_guard_re.c)
 * Callees:
 *     <none>
 */

void __stdcall wil::details::release_operation_guard_reference(
        volatile signed __int32 *Address,
        struct wil::operation_guard *a2)
{
  if ( !_InterlockedDecrement(Address + 1) )
  {
    *Address = 1;
    WakeByAddressAll((PVOID)Address);
  }
}
