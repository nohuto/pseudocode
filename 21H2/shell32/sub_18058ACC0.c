/*
 * XREFs of sub_18058ACC0 @ 0x18058ACC0
 * Callers:
 *     sub_180112BC4 @ 0x180112BC4 (sub_180112BC4.c)
 * Callees:
 *     sub_1800D16C0 @ 0x1800D16C0 (sub_1800D16C0.c)
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 *     sub_18058AD6C @ 0x18058AD6C (sub_18058AD6C.c)
 */

__int64 __fastcall sub_18058ACC0(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  volatile signed __int32 *v5; // rsi
  __int64 v7; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  v2 = 0;
  if ( (*(_BYTE *)(a1 + 56) & 0x2B) == 0 )
  {
    v5 = (volatile signed __int32 *)sub_1800D16C0(a1);
    if ( v5 )
    {
      KillTimer(*(HWND *)(a1 + 24), *(_QWORD *)(a1 + 32));
      LODWORD(v7) = 0;
      v8 = (unsigned __int64)sub_1805899B0;
      v9 = v7;
      v2 = sub_18058AD6C(a1, &v8, a2, 0LL, sub_1805899B0, 0LL, (_DWORD)v7);
      sub_180589E08(v5);
    }
  }
  return v2;
}
