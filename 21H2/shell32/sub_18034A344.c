/*
 * XREFs of sub_18034A344 @ 0x18034A344
 * Callers:
 *     sub_180348A90 @ 0x180348A90 (sub_180348A90.c)
 * Callees:
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18034A450 @ 0x18034A450 (sub_18034A450.c)
 *     sub_18034A5AC @ 0x18034A5AC (sub_18034A5AC.c)
 *     sub_18049E498 @ 0x18049E498 (sub_18049E498.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18034A344(__int64 a1, int a2, int a3, int a4)
{
  int v8; // ebx
  int v9; // r8d
  IStream *v11; // [rsp+38h] [rbp-18h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-10h] BYREF

  pstm = 0LL;
  v8 = sub_18034A450(a1, 1LL, &pstm, a1 + 72);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v8 = sub_18034A5AC(a1, a2, v9, a3, (__int64)&v11, a1 + 64);
    if ( v8 >= 0 )
    {
      IStream_Reset(pstm);
      IStream_Reset(v11);
      v8 = sub_18049E498((_DWORD)v11, (_DWORD)pstm, a4, 0, 0LL);
    }
    sub_18001A904((__int64 *)&v11);
  }
  sub_18001A904((__int64 *)&pstm);
  return (unsigned int)v8;
}
