/*
 * XREFs of sub_1803FCCBC @ 0x1803FCCBC
 * Callers:
 *     sub_1804045E0 @ 0x1804045E0 (sub_1804045E0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_1803FDED0 @ 0x1803FDED0 (sub_1803FDED0.c)
 *     sub_180540E0C @ 0x180540E0C (sub_180540E0C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803FCCBC(__int64 *a1, _QWORD *a2)
{
  LPVOID v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  _QWORD *v10; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v11; // [rsp+50h] [rbp+18h]
  LPVOID v12; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v11 = 0LL;
  v4 = sub_180114470(0x40uLL);
  v11 = v4;
  v10 = v4;
  if ( v4 )
  {
    v12 = v4;
    v6 = sub_1803FDED0(v4);
    v10 = 0LL;
    sub_1802081C4((__int64 *)&v10, v6);
    v11 = 0LL;
    v7 = (*a2 + 56LL) & ((unsigned __int128)-(__int128)(unsigned __int64)*a2 >> 64);
    v8 = (__int64)v10;
    v10[6] = v7;
    sub_18001757C((__int64 *)(v8 + 56));
    v5 = sub_180540E0C(v8 + 56);
    if ( v5 >= 0 )
    {
      sub_18001C714((__int64 *)&v10);
      *a1 = v8;
      v5 = 0;
    }
    sub_18001757C((__int64 *)&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
