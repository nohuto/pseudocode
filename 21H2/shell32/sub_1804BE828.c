/*
 * XREFs of sub_1804BE828 @ 0x1804BE828
 * Callers:
 *     sub_1804BE86C @ 0x1804BE86C (sub_1804BE86C.c)
 *     sub_1804BE944 @ 0x1804BE944 (sub_1804BE944.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804BE828(_QWORD *a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
