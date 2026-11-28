/*
 * XREFs of _std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo__::_1_::catch$12 @ 0x18022DBD2
 * Callers:
 *     <none>
 * Callees:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Destroy @ 0x1800346A4 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_1800346A4.c)
 *     std::allocator__anonymous_namespace_::DriverInfo_::deallocate @ 0x1800346DC (std--allocator__anonymous_namespace_--DriverInfo_--deallocate.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo__::_1_::catch_12(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Destroy(
    a1,
    *(char ***)(a2 + 120),
    *(char ***)(a2 + 40));
  std::allocator__anonymous_namespace_::DriverInfo_::deallocate(v3, *(void **)(a2 + 112), *(_QWORD *)(a2 + 136));
  throw;
}
