/*
 * XREFs of sub_18004EB20 @ 0x18004EB20
 * Callers:
 *     sub_18004D640 @ 0x18004D640 (sub_18004D640.c)
 *     sub_18004E45C @ 0x18004E45C (sub_18004E45C.c)
 *     sub_18006AB40 @ 0x18006AB40 (sub_18006AB40.c)
 *     sub_180575A60 @ 0x180575A60 (sub_180575A60.c)
 * Callees:
 *     sub_18004EC00 @ 0x18004EC00 (sub_18004EC00.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18056A000 @ 0x18056A000 (sub_18056A000.c)
 */

LRESULT __fastcall sub_18004EB20(__int64 a1, int a2)
{
  __int64 v4; // rcx
  LRESULT result; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    api_ms_win_shlwapi_ie_l1_1_0_165(v4, 4294967280LL, 4096LL, 4096LL);
    v7 = 0;
    v6 = 0;
    sub_18004EC00(a1, &v7, &v6);
    SendMessageW(*(HWND *)(a1 + 16), 0x43Bu, 0LL, (unsigned __int16)v7 | ((unsigned __int16)v6 << 16));
    result = SendMessageW(*(HWND *)(a1 + 16), 0x421u, 0LL, 0LL);
    if ( a2 )
    {
      if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
        return sub_18056A000(a1);
    }
  }
  return result;
}
