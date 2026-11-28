/*
 * XREFs of Ipv6pCreatePublicAddress @ 0x1C00A6860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00A6964 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01638C4 (IppFindOrCreateLocalAddress.c)
 */

__int64 __fastcall Ipv6pCreatePublicAddress(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        void *Src,
        __int64 a8)
{
  __int64 result; // rax
  unsigned int v12; // ebx
  __int128 v13; // [rsp+70h] [rbp-48h] BYREF

  v13 = 0LL;
  result = Ipv6pGenerateLinkLayerSuffixAddress(a1);
  if ( (int)result >= 0 )
  {
    result = IppFindOrCreateLocalAddress(
               *(_QWORD *)(*(_QWORD *)a1 + 40LL),
               (unsigned int)&v13,
               1,
               a1,
               68,
               a6,
               a5,
               a3,
               0,
               0LL,
               0,
               0LL,
               a8);
    v12 = result;
    if ( (int)result >= 0 )
    {
      memmove(
        (void *)(*(_QWORD *)a8 + 180LL),
        Src,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
      *(_DWORD *)(*(_QWORD *)a8 + 140LL) = a4;
      return v12;
    }
  }
  return result;
}
