/*
 * XREFs of sub_18005BCC0 @ 0x18005BCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005BD10 @ 0x18005BD10 (sub_18005BD10.c)
 */

__int64 __fastcall sub_18005BCC0(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 112) )
    return 2147500037LL;
  *(_DWORD *)(a1 + 180) = a2;
  *(_DWORD *)(a1 + 184) = 1;
  if ( *(_DWORD *)(a1 + 140) )
  {
    if ( *(_DWORD *)(a1 + 288) )
      return sub_18005BD10(a1 - 16, a3);
  }
  return result;
}
