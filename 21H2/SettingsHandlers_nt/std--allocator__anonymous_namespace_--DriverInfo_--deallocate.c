/*
 * XREFs of std::allocator__anonymous_namespace_::DriverInfo_::deallocate @ 0x1800346DC
 * Callers:
 *     _std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo__::_1_::catch$12 @ 0x18022F172 (_std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_--DriverInfo_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator__anonymous_namespace_::DriverInfo_::deallocate(__int64 a1, void *a2, __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(40 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 40 * a3 + 39);
      __debugbreak();
      JUMPOUT(0x180034725LL);
    }
    v3 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v3);
}
