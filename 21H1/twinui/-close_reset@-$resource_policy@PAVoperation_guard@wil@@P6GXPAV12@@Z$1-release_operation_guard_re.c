/*
 * XREFs of ?close_reset@?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@SGXPAVoperation_guard@3@@Z @ 0x101440B0
 * Callers:
 *     ??1operation_guard@wil@@QAE@XZ @ 0x10142EB5 (--1operation_guard@wil@@QAE@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@QAEXPAVoperation_guard@3@@Z @ 0x10144131 (-reset@-$unique_storage@U-$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1-release_operat.c)
 * Callees:
 *     ??1last_error_context@wil@@QAE@XZ @ 0x100AE63A (--1last_error_context@wil@@QAE@XZ.c)
 *     ?release_operation_guard_reference@details@wil@@YGXPAVoperation_guard@2@@Z @ 0x101440EF (-release_operation_guard_reference@details@wil@@YGXPAVoperation_guard@2@@Z.c)
 */

void __thiscall wil::details::resource_policy<wil::operation_guard *,void (__stdcall *)(wil::operation_guard *),&void wil::details::release_operation_guard_reference(wil::operation_guard *),wistd::integral_constant<unsigned int,1>,wil::operation_guard *,wil::operation_guard *,0,std::nullptr_t>::close_reset(
        PVOID Address)
{
  struct wil::operation_guard *v2; // [esp+0h] [ebp-Ch]
  _BYTE v3[4]; // [esp+4h] [ebp-8h] BYREF
  DWORD LastError; // [esp+8h] [ebp-4h]

  v3[0] = 0;
  LastError = GetLastError();
  wil::details::release_operation_guard_reference(Address, v2);
  wil::last_error_context::~last_error_context((wil::last_error_context *)v3);
}
