/*
 * XREFs of sub_180569F14 @ 0x180569F14
 * Callers:
 *     sub_18056A610 @ 0x18056A610 (sub_18056A610.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 */

__int64 __fastcall sub_180569F14(__int64 a1, int a2, int a3)
{
  int v3; // ebx
  __int64 v6; // rdx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  char v9; // [rsp+28h] [rbp-30h]
  char v10; // [rsp+29h] [rbp-2Fh]

  v3 = a3;
  if ( a3 == -2 )
    v3 = SendMessageW(*(HWND *)(a1 + 16), 0x418u, 0LL, 0LL) - 1;
  while ( v3 >= 0 && SendMessageW(*(HWND *)(a1 + 16), 0x417u, v3, (LPARAM)&lParam) )
  {
    v6 = (unsigned int)sub_180569B90(*(HWND *)(a1 + 16), v3);
    if ( (v9 & 4) != 0
      && (v10 & 1) == 0
      && (v9 & 8) == 0
      && (((*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 120LL))(a1, v6) & 0x400) == 0
       || (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) & 0x200000) != 0) )
    {
      return (unsigned int)v3;
    }
    v3 += a2;
  }
  return 0xFFFFFFFFLL;
}
