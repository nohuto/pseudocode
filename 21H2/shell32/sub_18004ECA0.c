/*
 * XREFs of sub_18004ECA0 @ 0x18004ECA0
 * Callers:
 *     sub_18004E2E0 @ 0x18004E2E0 (sub_18004E2E0.c)
 *     sub_18005C880 @ 0x18005C880 (sub_18005C880.c)
 * Callees:
 *     sub_18004ED90 @ 0x18004ED90 (sub_18004ED90.c)
 *     sub_18004EE14 @ 0x18004EE14 (sub_18004EE14.c)
 *     sub_18004EEC4 @ 0x18004EEC4 (sub_18004EEC4.c)
 *     sub_18004F0FC @ 0x18004F0FC (sub_18004F0FC.c)
 *     sub_18004F254 @ 0x18004F254 (sub_18004F254.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18004ECA0(__int64 a1, __int64 a2)
{
  COLORREF SysColor; // eax
  int pvParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+24h] [rbp-24h]
  int v7; // [rsp+2Ch] [rbp-1Ch]

  if ( !*(_DWORD *)(a1 + 112) )
  {
    sub_18004F254();
    sub_18004F0FC(a1);
    pvParam = 16;
    v6 = 0LL;
    v7 = 0;
    if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
      *(_DWORD *)(a1 + 104) = v6 & 1;
    SystemParametersInfoW(0x1022u, 0, (PVOID)(a1 + 108), 0);
    sub_18004EEC4(a1, a2);
    sub_18004EE14(a1, a2);
    sub_18004ED90(a1);
    SysColor = GetSysColor(7);
    *(_QWORD *)(a1 + 64) = CreateSolidBrush(SysColor);
    *(_DWORD *)(a1 + 112) = 1;
  }
}
