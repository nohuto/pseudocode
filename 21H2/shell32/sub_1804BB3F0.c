/*
 * XREFs of sub_1804BB3F0 @ 0x1804BB3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804BBF0C @ 0x1804BBF0C (sub_1804BBF0C.c)
 */

__int64 __fastcall sub_1804BB3F0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  result = 2147942487LL;
  if ( a2 )
  {
    sub_1804BBF0C();
    *a2 = *(_DWORD *)(a1 + 80);
    return 0LL;
  }
  return result;
}
