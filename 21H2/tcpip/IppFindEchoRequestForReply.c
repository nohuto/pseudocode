/*
 * XREFs of IppFindEchoRequestForReply @ 0x1C018ACAC
 * Callers:
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C018A874 (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019C1E4 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppFindEchoRequestForReply(__int64 **a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v4; // r10d
  __int64 **v5; // r11
  __int64 *i; // rdx

  v4 = 0;
  v5 = a1;
  while ( 2 )
  {
    for ( i = *v5; i != (__int64 *)&a1[2 * v4]; i = (__int64 *)*i )
    {
      if ( i[5] == a3 && *((_DWORD *)i + 12) == a4 && (*((_DWORD *)i + 13) & 1) == 0 )
        return i - 2;
    }
    ++v4;
    v5 += 2;
    if ( v4 < 7 )
      continue;
    break;
  }
  return 0LL;
}
