/*
 * XREFs of sub_180556930 @ 0x180556930
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180556930(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( *(_DWORD *)(a2 + 24) == 3 && (*(_BYTE *)(a1 + 408) & 0x20) != 0 )
  {
    GetClientRect(*(HWND *)(a1 + 240), &Rect);
    api_ms_win_shlwapi_ie_l1_1_0_197(*(_QWORD *)(a2 + 32), &Rect, *(unsigned int *)(a1 + 424));
    return 4LL;
  }
  return result;
}
