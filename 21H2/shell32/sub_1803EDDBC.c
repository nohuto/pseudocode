/*
 * XREFs of sub_1803EDDBC @ 0x1803EDDBC
 * Callers:
 *     sub_1803EAE60 @ 0x1803EAE60 (sub_1803EAE60.c)
 *     sub_1803EC8A0 @ 0x1803EC8A0 (sub_1803EC8A0.c)
 *     sub_1803EC900 @ 0x1803EC900 (sub_1803EC900.c)
 *     sub_1803ECA10 @ 0x1803ECA10 (sub_1803ECA10.c)
 *     sub_1803ECB70 @ 0x1803ECB70 (sub_1803ECB70.c)
 *     sub_1803ECC40 @ 0x1803ECC40 (sub_1803ECC40.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDE50 @ 0x1803EDE50 (sub_1803EDE50.c)
 */

__int64 __fastcall sub_1803EDDBC(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *(_DWORD *)(a1 + 208) = 0;
  sub_180059218((volatile __int64 *)(a1 + 136), 0LL);
  sub_180059218((volatile __int64 *)(a1 + 144), 0LL);
  sub_180059218((volatile __int64 *)(a1 + 152), 0LL);
  sub_180048740((volatile __int64 *)(a1 + 200), 0LL);
  sub_1803EDE50(a1);
  result = sub_180035558((__int64 *)(a1 + 176));
  v3 = *(_QWORD *)(a1 + 184);
  *(_QWORD *)(a1 + 184) = 0LL;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return result;
}
