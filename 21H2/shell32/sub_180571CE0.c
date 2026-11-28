/*
 * XREFs of sub_180571CE0 @ 0x180571CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18055D2F8 @ 0x18055D2F8 (sub_18055D2F8.c)
 *     sub_180562F7C @ 0x180562F7C (sub_180562F7C.c)
 *     sub_1805641E0 @ 0x1805641E0 (sub_1805641E0.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 *     sub_18056E4B0 @ 0x18056E4B0 (sub_18056E4B0.c)
 *     sub_18056F0A0 @ 0x18056F0A0 (sub_18056F0A0.c)
 *     sub_18056FFD8 @ 0x18056FFD8 (sub_18056FFD8.c)
 *     sub_180570090 @ 0x180570090 (sub_180570090.c)
 *     sub_180570320 @ 0x180570320 (sub_180570320.c)
 *     sub_1805728F4 @ 0x1805728F4 (sub_1805728F4.c)
 *     sub_180572A00 @ 0x180572A00 (sub_180572A00.c)
 *     sub_180572C30 @ 0x180572C30 (sub_180572C30.c)
 *     sub_1805735D0 @ 0x1805735D0 (sub_1805735D0.c)
 */

void __fastcall sub_180571CE0(__int64 a1, __int64 a2, char a3)
{
  unsigned int v6; // eax
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF

  sub_180572A00(a1);
  sub_1805728F4(a1);
  if ( (int)sub_180562F7C(a1, a2, 0LL, &v9, &v8) >= 0 )
  {
    v6 = sub_180569B90(*(HWND *)(a1 + 392), v9);
    if ( (sub_1805735D0(a1 + 376, v6) & 0x400) == 0 && (*(_DWORD *)(a1 + 440))-- == 1 )
    {
      sub_18056F0A0(*(IUnknown **)(*(_QWORD *)(a1 + 416) + 8LL), *(ITEMIDLIST **)(a1 + 208), 0x50u);
      sub_18056E4B0(a1 + 376, 1);
    }
  }
  sub_1805641E0(a1, a2);
  if ( (a3 & 1) == 0 && !**(_DWORD **)(a1 + 280) && *(_QWORD *)(a1 + 216) && (*(_BYTE *)(a1 + 496) & 2) != 0 )
  {
    sub_180570320(a1, 0LL, 0, 0);
    sub_180572C30(a1, 1LL);
  }
  if ( (*(_BYTE *)(a1 + 424) & 0x40) != 0 && !(unsigned int)sub_18056FFD8(*(HWND *)(a1 + 392)) )
    sub_18055D2F8(*(IUnknown **)(*(_QWORD *)(a1 + 416) + 8LL), 1u);
  sub_180570090(a1);
  sub_180570194(a1);
}
