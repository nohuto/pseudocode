/*
 * XREFs of IPSecAllocateOffloadSaDelete @ 0x1C024D174
 * Callers:
 *     IPSecUnplumbSa @ 0x1C024E650 (IPSecUnplumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecAllocateOffloadSaDelete(char a1, int a2, __int64 *a3, void **a4)
{
  SIZE_T v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax

  if ( a2 == 1 )
    v6 = a1 != 0 ? 16LL : 8LL;
  else
    v6 = 24LL;
  v7 = WfpPoolAllocNonPaged(v6, 0x446F7449u, a4);
  if ( v7 || (memset(*a4, 0, v6), (v7 = WfpPoolAllocNonPaged(0x28uLL, 0x436F7449u, a3)) != 0) )
  {
    WfpReportErrorIPSec(v7, "IPSecAllocateOffloadSaDelete");
  }
  else
  {
    v8 = *a3;
    *(_OWORD *)v8 = 0LL;
    *(_OWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 32) = 0LL;
  }
  return v7;
}
