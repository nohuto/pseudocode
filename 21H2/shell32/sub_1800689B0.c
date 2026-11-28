/*
 * XREFs of sub_1800689B0 @ 0x1800689B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800689B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  try
  {
    result = (**(__int64 (***)(void))a2)();
  }
  catch ( ... )
  {
    return (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 8LL))(a2, a3);
  }
  return result;
}
