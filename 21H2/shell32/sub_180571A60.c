/*
 * XREFs of sub_180571A60 @ 0x180571A60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 *     sub_180563B50 @ 0x180563B50 (sub_180563B50.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 */

void __fastcall sub_180571A60(__int64 a1, unsigned int a2)
{
  ITEMIDLIST *v4; // rbx
  int v5; // [rsp+30h] [rbp-18h] BYREF

  LockSetForegroundWindow(2u);
  v5 = 2;
  v4 = (ITEMIDLIST *)sub_1805635FC(a1, a2, 0LL);
  sub_18056DF04(a1, v4, 0x33u, (__int64)&v5, 0LL);
  CoTaskMemFree(v4);
  sub_180563B50(a1, a2, v5);
  if ( (*(_BYTE *)(a1 + 496) & 0x20) != 0 )
    SetTimer(*(HWND *)(a1 + 240), 0x8004uLL, 0x3E8u, 0LL);
}
