/*
 * XREFs of IppInterfaceDelayedWorker @ 0x1C0087570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppInterfaceDelayedWorker(_QWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    result = ((__int64 (*)(void))v2[1])();
  }
  while ( a1 );
  return result;
}
