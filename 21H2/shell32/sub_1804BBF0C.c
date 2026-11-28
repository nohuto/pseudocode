/*
 * XREFs of sub_1804BBF0C @ 0x1804BBF0C
 * Callers:
 *     sub_1804BAD90 @ 0x1804BAD90 (sub_1804BAD90.c)
 *     sub_1804BB360 @ 0x1804BB360 (sub_1804BB360.c)
 *     sub_1804BB3F0 @ 0x1804BB3F0 (sub_1804BB3F0.c)
 *     sub_1804BBD70 @ 0x1804BBD70 (sub_1804BBD70.c)
 *     sub_1804BD120 @ 0x1804BD120 (sub_1804BD120.c)
 * Callees:
 *     sub_1800C7F48 @ 0x1800C7F48 (sub_1800C7F48.c)
 */

__int64 __fastcall sub_1804BBF0C(__int64 a1)
{
  __int64 result; // rax

  result = SHCORE_130(*(unsigned int *)(a1 + 108));
  if ( (int)result > *(_DWORD *)(a1 + 112) )
  {
    *(_DWORD *)(a1 + 112) = result;
    return sub_1800C7F48(a1);
  }
  return result;
}
