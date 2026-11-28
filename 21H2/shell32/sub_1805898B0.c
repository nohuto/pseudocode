/*
 * XREFs of sub_1805898B0 @ 0x1805898B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18058B7C4 @ 0x18058B7C4 (sub_18058B7C4.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 *     sub_18058D34C @ 0x18058D34C (sub_18058D34C.c)
 *     sub_18058D620 @ 0x18058D620 (sub_18058D620.c)
 */

__int64 __fastcall sub_1805898B0(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v5; // rdx
  int v6; // edx
  int v7; // ecx
  _DWORD v9[4]; // [rsp+30h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp-30h]
  int v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+4Ch] [rbp-24h]
  int v13; // [rsp+50h] [rbp-20h]
  LPARAM lParam[2]; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0;
  v9[1] = 0;
  lpMem = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  *(_BYTE *)(a1 + 592) = 1;
  v9[0] = 1800000;
  v9[2] = 1000;
  if ( (int)sub_1800C4778(v9, 0) >= 0 )
  {
    sub_18058D620(v9, 0LL);
    LOBYTE(v5) = 1;
    v12 = 4;
    sub_18058D34C(v9, v5);
  }
  lParam[1] = 0LL;
  lParam[0] = 1LL;
  EnumWindows(sub_18058DBB0, (LPARAM)lParam);
  if ( (qword_180705B40 & 1) != 0 )
    sub_18058B7C4(v7, v6, (unsigned int)L"CSlideshowWorker::KillDisabledSlideshowWorkItem", 0, *a2, a3);
  if ( lpMem )
    sub_18058C014(lpMem);
  return 0LL;
}
