/*
 * XREFs of sub_18012A150 @ 0x18012A150
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

__int64 __fastcall sub_18012A150(__int64 a1, WCHAR **a2, DWORD *a3, _QWORD **a4)
{
  DWORD v4; // eax
  _QWORD *v5; // rdi
  WCHAR *v6; // r8
  unsigned int v7; // ebx
  DWORD dwSize; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *a3;
  v5 = *a4;
  v6 = *a2;
  dwSize = v4;
  v7 = 0;
  if ( QueryFullProcessImageNameW(**(HANDLE **)(a1 + 8), **(_DWORD **)(a1 + 16), v6, &dwSize) || GetLastError() == 122 )
    *v5 = dwSize + 1;
  else
    return (unsigned int)sub_1801DF678(
                           retaddr,
                           182LL,
                           "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
  return v7;
}
