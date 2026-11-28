/*
 * XREFs of sub_1803FCA20 @ 0x1803FCA20
 * Callers:
 *     sub_180404750 @ 0x180404750 (sub_180404750.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_1803FDE00 @ 0x1803FDE00 (sub_1803FDE00.c)
 *     sub_180540E0C @ 0x180540E0C (sub_180540E0C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803FCA20(__int64 *a1, __int64 *a2, int *a3)
{
  LPVOID v6; // rax
  int v7; // edi
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rbx
  _DWORD *v13; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v14; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v14 = 0LL;
  v6 = sub_180114470(0x78uLL);
  v14 = v6;
  v13 = v6;
  if ( v6 )
  {
    v8 = sub_1803FDE00(v6);
    v13 = 0LL;
    sub_1802081C4((__int64 *)&v13, v8);
    v14 = 0LL;
    v9 = *a3;
    v10 = *a2;
    v11 = (__int64)v13;
    v13[28] = v9;
    *(_QWORD *)(v11 + 48) = (v10 + 80) & -(__int64)(v10 != 0);
    *(_BYTE *)(v11 + 109) = (v9 & 1) == 0;
    sub_18001757C((__int64 *)(v11 + 56));
    v7 = sub_180540E0C(v11 + 56);
    if ( v7 >= 0 )
    {
      sub_18001C714((__int64 *)&v13);
      *a1 = v11;
      v7 = 0;
    }
    sub_18001757C((__int64 *)&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
