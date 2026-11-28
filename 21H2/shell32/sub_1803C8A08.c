/*
 * XREFs of sub_1803C8A08 @ 0x1803C8A08
 * Callers:
 *     sub_1803C8890 @ 0x1803C8890 (sub_1803C8890.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

__int64 __fastcall sub_1803C8A08(__int64 a1, HSTRING *a2, unsigned int a3, HSTRING a4, unsigned int *a5, _BYTE *a6)
{
  unsigned int v6; // edi
  HSTRING v10; // rbx
  PCWSTR StringRawBuffer; // r12
  PCWSTR v12; // rax
  UINT32 v14; // [rsp+20h] [rbp-38h] BYREF
  UINT32 length; // [rsp+24h] [rbp-34h] BYREF

  v6 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v10 = *a2;
      StringRawBuffer = WindowsGetStringRawBuffer(a4, &length);
      v12 = WindowsGetStringRawBuffer(v10, &v14);
      if ( length == v14 && !memcmp(StringRawBuffer, v12, 2LL * v14) )
        break;
      ++v6;
      ++a2;
      if ( v6 >= a3 )
        return 0LL;
    }
    *a6 = 1;
    *a5 = v6;
  }
  return 0LL;
}
