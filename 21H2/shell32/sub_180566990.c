/*
 * XREFs of sub_180566990 @ 0x180566990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180566990(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = a1;
  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 )
  {
    *(_DWORD *)(result + 112) = a2;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  }
  return result;
}
