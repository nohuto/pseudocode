/*
 * XREFs of sub_180407B64 @ 0x180407B64
 * Callers:
 *     sub_180402890 @ 0x180402890 (sub_180402890.c)
 *     sub_180402AF0 @ 0x180402AF0 (sub_180402AF0.c)
 *     sub_180406578 @ 0x180406578 (sub_180406578.c)
 *     sub_180406AA4 @ 0x180406AA4 (sub_180406AA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803FC48C @ 0x1803FC48C (sub_1803FC48C.c)
 *     sub_1803FD0E0 @ 0x1803FD0E0 (sub_1803FD0E0.c)
 */

__int64 __fastcall sub_180407B64(__int64 a1, const WCHAR *a2)
{
  int v3; // edi
  const WCHAR *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = a2;
  ++*(_DWORD *)(a1 + 168);
  v6 = 0LL;
  sub_18001757C(&v6);
  v3 = sub_1803FD0E0(&v6, &v5);
  if ( v3 >= 0 )
    sub_1803FC48C((RTL_SRWLOCK *)(a1 + 216), (a1 + 56) & -(__int64)(a1 != 0), v6);
  sub_18001757C(&v6);
  return (unsigned int)v3;
}
