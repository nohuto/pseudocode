/*
 * XREFs of sub_1804073BC @ 0x1804073BC
 * Callers:
 *     sub_180402230 @ 0x180402230 (sub_180402230.c)
 *     sub_1804045E0 @ 0x1804045E0 (sub_1804045E0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803FC48C @ 0x1803FC48C (sub_1803FC48C.c)
 *     sub_1803FD190 @ 0x1803FD190 (sub_1803FD190.c)
 */

__int64 __fastcall sub_1804073BC(__int64 a1)
{
  int v2; // edi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  ++*(_DWORD *)(a1 + 212);
  sub_18001757C((__int64 *)(a1 + 160));
  v4 = 0LL;
  sub_18001757C(&v4);
  v2 = sub_1803FD190(&v4, &pszStart);
  if ( v2 >= 0 )
    sub_1803FC48C((RTL_SRWLOCK *)(a1 + 224), (a1 + 32) & -(__int64)(a1 != 0), v4);
  sub_18001757C(&v4);
  return (unsigned int)v2;
}
