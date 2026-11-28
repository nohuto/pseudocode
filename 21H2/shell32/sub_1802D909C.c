/*
 * XREFs of sub_1802D909C @ 0x1802D909C
 * Callers:
 *     sub_1802D91C8 @ 0x1802D91C8 (sub_1802D91C8.c)
 *     sub_1802D9364 @ 0x1802D9364 (sub_1802D9364.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802D909C(__int64 a1, WCHAR a2)
{
  unsigned int v2; // ebx
  unsigned __int16 v4; // cx
  WORD v5; // ax
  int v6; // ecx
  PWSTR v7; // rax
  WORD v9; // [rsp+30h] [rbp-28h] BYREF
  WCHAR v10; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v10 = a2;
  if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
  {
    v4 = *(_WORD *)(a1 + 24);
    v9 = 0;
    v5 = 0;
    if ( (v4 & 0x1FF) != 0 )
    {
      GetStringTypeExW(0x400u, 1u, &v10, 1, &v9);
      v4 = *(_WORD *)(a1 + 24);
      v5 = v9;
      a2 = v10;
    }
    if ( (v4 & v5) != 0 )
    {
      return (*(_DWORD *)(a1 + 8) & 1) == 0;
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 24);
      if ( (v6 & 0x10000) != 0 && (unsigned __int16)(a2 - 48) <= 1u
        || (v6 & 0x20000) != 0 && (unsigned __int16)(a2 - 48) <= 7u
        || (v6 & 0x100000) != 0 && (unsigned __int16)(a2 - 65) <= 0x19u )
      {
        v2 = 1;
      }
      else if ( (v6 & 0x200000) != 0 && (unsigned __int16)(a2 - 97) <= 0x19u )
      {
        v2 = 1;
      }
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
        v2 ^= 1u;
    }
  }
  else
  {
    v7 = StrChrW_0(*(PCWSTR *)(a1 + 24), a2);
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      LOBYTE(v2) = v7 == 0LL;
    else
      LOBYTE(v2) = v7 != 0LL;
  }
  return v2;
}
