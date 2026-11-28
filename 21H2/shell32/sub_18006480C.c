/*
 * XREFs of sub_18006480C @ 0x18006480C
 * Callers:
 *     sub_18005B008 @ 0x18005B008 (sub_18005B008.c)
 *     sub_180078324 @ 0x180078324 (sub_180078324.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     sub_1800C5F4C @ 0x1800C5F4C (sub_1800C5F4C.c)
 * Callees:
 *     sub_180078364 @ 0x180078364 (sub_180078364.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18006480C(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  __int64 result; // rax
  volatile signed __int32 *v4; // rdi

  v2 = *a1;
  if ( v2 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v4 = *a1;
      if ( *a1 )
      {
        sub_180078364(v4 + 2);
        result = sub_18011498C((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
