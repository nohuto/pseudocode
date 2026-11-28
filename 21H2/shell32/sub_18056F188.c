/*
 * XREFs of sub_18056F188 @ 0x18056F188
 * Callers:
 *     sub_18056E0B0 @ 0x18056E0B0 (sub_18056E0B0.c)
 * Callees:
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_180562F7C @ 0x180562F7C (sub_180562F7C.c)
 *     sub_18056355C @ 0x18056355C (sub_18056355C.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 *     sub_180571310 @ 0x180571310 (sub_180571310.c)
 */

__int64 __fastcall sub_18056F188(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // rax
  int v7; // ebx
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  if ( (int)sub_180562F7C(a1, a2, 0LL, (int *)&v9, &v10) >= 0 )
  {
    v4 = v9;
    if ( (unsigned int)sub_180571310(a1, v9) )
      ++v4;
    v5 = sub_180569B90(*(HWND *)(a1 + 240), v4);
    v6 = sub_18056355C(a1, v5, 0LL);
    if ( v6 )
    {
      v7 = *(_DWORD *)(v6 + 12);
      sub_180561620(v6);
      return (v7 & 0x400) == 0;
    }
  }
  return v3;
}
