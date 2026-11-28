/*
 * XREFs of sub_180401C20 @ 0x180401C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803FC48C @ 0x1803FC48C (sub_1803FC48C.c)
 *     sub_1803FD0E0 @ 0x1803FD0E0 (sub_1803FD0E0.c)
 */

__int64 __fastcall sub_180401C20(__int64 a1, HSTRING a2)
{
  int v3; // edi
  PCWSTR StringRawBuffer; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  ++*(_DWORD *)(a1 + 128);
  v6 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  sub_18001757C(&v6);
  v3 = sub_1803FD0E0(&v6, &StringRawBuffer);
  if ( v3 >= 0 )
    sub_1803FC48C((RTL_SRWLOCK *)(a1 + 176), (a1 + 16) & -(__int64)(a1 != 40), v6);
  sub_18001757C(&v6);
  return (unsigned int)v3;
}
