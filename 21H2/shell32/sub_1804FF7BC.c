/*
 * XREFs of sub_1804FF7BC @ 0x1804FF7BC
 * Callers:
 *     sub_18050BA44 @ 0x18050BA44 (sub_18050BA44.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18050044C @ 0x18050044C (sub_18050044C.c)
 */

void __fastcall sub_1804FF7BC(__int64 a1, __int64 a2, const WCHAR *a3)
{
  int v5; // ebx
  int v6; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v7; // [rsp+20h] [rbp-48h] BYREF

  if ( a3 )
  {
    v5 = 0;
    if ( !StrCmpICW(a3, L"ShellState") )
    {
      memset(&v7, 0, sizeof(v7));
      SHGetSetSettings(&v7, 0x200000u, 0);
      v6 = (unsigned __int8)(*((_BYTE *)&v7 + 28) & 2) >> 1;
      LOBYTE(v5) = *(_DWORD *)(a1 + 5288) != 0;
      if ( v6 != v5 )
      {
        *(_DWORD *)(a1 + 5288) = v6;
        sub_18050044C(a1, a2);
      }
    }
  }
}
