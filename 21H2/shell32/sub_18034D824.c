/*
 * XREFs of sub_18034D824 @ 0x18034D824
 * Callers:
 *     sub_18034F2C0 @ 0x18034F2C0 (sub_18034F2C0.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012CBF8 @ 0x18012CBF8 (sub_18012CBF8.c)
 */

__int64 __fastcall sub_18034D824(__int64 a1, bool *a2, void *Buffer, ULONG *a4)
{
  unsigned int v7; // edi
  ULONG v9; // ecx
  bool v10; // al
  ULONG BufferSize; // [rsp+30h] [rbp-28h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-24h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0;
  if ( a4 )
    *a4 = 0;
  BufferSize = 92;
  v7 = NtQueryWnfStateData(&stru_180628C50, 0LL, 0LL, &ChangeStamp, Buffer, &BufferSize) | 0x10000000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -805306333 )
  {
    sub_18012CBF8(Buffer, BufferSize, ChangeStamp);
    v9 = ChangeStamp;
    v10 = ChangeStamp && BufferSize == 92;
    *a2 = v10;
    if ( a4 )
      *a4 = v9;
    return 0LL;
  }
  else
  {
    sub_1800D1940((int)retaddr, 704, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h", v7);
    return v7;
  }
}
