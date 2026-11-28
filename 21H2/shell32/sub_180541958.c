/*
 * XREFs of sub_180541958 @ 0x180541958
 * Callers:
 *     sub_1804422B0 @ 0x1804422B0 (sub_1804422B0.c)
 *     sub_180443A8C @ 0x180443A8C (sub_180443A8C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     sub_180541ED4 @ 0x180541ED4 (sub_180541ED4.c)
 */

__int64 __fastcall sub_180541958(__int64 a1, unsigned __int64 a2, IID *a3)
{
  __int64 result; // rax
  IID v7; // xmm6
  unsigned __int64 v8; // rbx
  IID Buf2; // [rsp+20h] [rbp-58h] BYREF
  IID Buf1; // [rsp+30h] [rbp-48h] BYREF

  result = 2147942487LL;
  *a3 = stru_180625EE0;
  if ( a2 )
  {
    v7 = stru_180625EE0;
    result = 0LL;
    v8 = 0LL;
    Buf1 = stru_180625EE0;
    do
    {
      if ( v8 >= a2 )
        break;
      result = sub_180541ED4(*(_QWORD *)(a1 + 8 * v8), &Buf2);
      if ( (int)result >= 0 )
      {
        if ( v8 )
        {
          result = memcmp(&Buf1, &Buf2, 0x10uLL) != 0 ? 0x80004002 : 0;
        }
        else
        {
          v7 = Buf2;
          Buf1 = Buf2;
        }
      }
      ++v8;
    }
    while ( !(_DWORD)result );
    if ( !(_DWORD)result )
      *a3 = v7;
  }
  return result;
}
