/*
 * XREFs of sub_18006B754 @ 0x18006B754
 * Callers:
 *     sub_1800749D0 @ 0x1800749D0 (sub_1800749D0.c)
 *     sub_180075C10 @ 0x180075C10 (sub_180075C10.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006B754(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 1048);
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 312LL))(v2, *(unsigned int *)(a1 + 1056));
    *(_DWORD *)(a1 + 1056) = 0;
  }
  return result;
}
