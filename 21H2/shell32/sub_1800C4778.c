/*
 * XREFs of sub_1800C4778 @ 0x1800C4778
 * Callers:
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_1804F6360 @ 0x1804F6360 (sub_1804F6360.c)
 *     sub_1804F83D4 @ 0x1804F83D4 (sub_1804F83D4.c)
 *     sub_180589594 @ 0x180589594 (sub_180589594.c)
 *     sub_180589768 @ 0x180589768 (sub_180589768.c)
 *     sub_1805898B0 @ 0x1805898B0 (sub_1805898B0.c)
 *     sub_180589CF0 @ 0x180589CF0 (sub_180589CF0.c)
 *     sub_18058A030 @ 0x18058A030 (sub_18058A030.c)
 *     sub_18058B30C @ 0x18058B30C (sub_18058B30C.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_1800C4888 @ 0x1800C4888 (sub_1800C4888.c)
 *     sub_1800C63D4 @ 0x1800C63D4 (sub_1800C63D4.c)
 *     sub_1801516F8 @ 0x1801516F8 (sub_1801516F8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 *     sub_18058D620 @ 0x18058D620 (sub_18058D620.c)
 *     sub_18058D6D0 @ 0x18058D6D0 (sub_18058D6D0.c)
 *     sub_18058D7DC @ 0x18058D7DC (sub_18058D7DC.c)
 */

__int64 __fastcall sub_1800C4778(_DWORD *a1, char a2)
{
  __int64 v4; // rcx
  unsigned int v5; // eax
  int v6; // eax
  HKEY v7; // rcx
  __int64 v9; // rdi
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+30h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp+38h] BYREF

  a1[6] = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", 0, 1u, &hKey) )
  {
    if ( a2 && (int)sub_1800C63D4(0LL, &v10) >= 0 )
    {
      v9 = v10;
      if ( (int)sub_1801516F8(v4, v10, &lpMem) < 0 )
      {
        sub_18058D620(a1, 0LL);
      }
      else
      {
        sub_18058D620(a1, lpMem);
        sub_18058C014(lpMem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( sub_1800C41E4(hKey, 0LL, L"Interval", &v11) >= 0 )
      sub_18058D6D0(a1, v11);
    if ( sub_1800C41E4(hKey, 0LL, L"Shuffle", &v11) >= 0 )
      sub_18058D7DC(a1, v11 != 0);
    v5 = sub_1800C4888(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration");
    a1[2] = v5;
    if ( v5 )
    {
      if ( v5 < 0xFA )
        v5 = 250;
      a1[2] = v5;
    }
    v6 = sub_1800C4888(L"Control Panel\\Personalization\\Desktop Slideshow", L"Flags");
    v7 = hKey;
    a1[8] = v6;
    RegCloseKey(v7);
  }
  a1[7] = 0;
  return 0LL;
}
