/*
 * XREFs of sub_180379188 @ 0x180379188
 * Callers:
 *     sub_180379D70 @ 0x180379D70 (sub_180379D70.c)
 *     sub_1803FD368 @ 0x1803FD368 (sub_1803FD368.c)
 *     sub_1803FD408 @ 0x1803FD408 (sub_1803FD408.c)
 *     sub_1803FD4A8 @ 0x1803FD4A8 (sub_1803FD4A8.c)
 *     sub_1803FD524 @ 0x1803FD524 (sub_1803FD524.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180379188(_QWORD *a1, __int64 *a2)
{
  __int64 result; // rax

  sub_18001757C(a2);
  result = 0LL;
  *a2 = 0LL;
  if ( *a1 )
    return (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(*a1, &stru_18061F420, a2);
  return result;
}
