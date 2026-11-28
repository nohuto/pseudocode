/*
 * XREFs of sub_1804BB360 @ 0x1804BB360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804BBF0C @ 0x1804BBF0C (sub_1804BBF0C.c)
 */

__int64 __fastcall sub_1804BB360(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  result = 2147942487LL;
  if ( a2 )
  {
    sub_1804BBF0C();
    *a2 = *(_QWORD *)(a1 + 88);
    return 0LL;
  }
  return result;
}
