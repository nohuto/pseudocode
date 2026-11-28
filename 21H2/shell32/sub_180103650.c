/*
 * XREFs of sub_180103650 @ 0x180103650
 * Callers:
 *     sub_180103598 @ 0x180103598 (sub_180103598.c)
 *     sub_1803508AC @ 0x1803508AC (sub_1803508AC.c)
 *     sub_1803F1F7C @ 0x1803F1F7C (sub_1803F1F7C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180103650(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[2] - 1);
  a1[2] = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
