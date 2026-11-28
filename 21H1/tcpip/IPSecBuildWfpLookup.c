/*
 * XREFs of IPSecBuildWfpLookup @ 0x1C0180FF8
 * Callers:
 *     IPSecGetFilterEnumHandle @ 0x1C01812E8 (IPSecGetFilterEnumHandle.c)
 * Callees:
 *     IPSecBuildWfpLookupCommonFields @ 0x1C01810F0 (IPSecBuildWfpLookupCommonFields.c)
 */

unsigned int *__fastcall IPSecBuildWfpLookup(
        __int16 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        unsigned int *a6,
        __int64 a7)
{
  int v7; // edx
  __int64 v8; // rcx
  unsigned int *result; // rax
  unsigned int v10; // eax

  v7 = *(_DWORD *)(a5 + 24);
  if ( a1 == 16 )
  {
    IPSecBuildWfpLookupCommonFields(16, v7, a3, a4, a4);
    *(_WORD *)(a7 + 120) = 1;
    *(_DWORD *)(a7 + 128) = 3;
    v10 = ***(_DWORD ***)(a5 + 16);
    *(_DWORD *)(a7 + 124) = 0;
    *(_DWORD *)(a7 + 136) = _byteswap_ulong(v10);
    result = a6;
    *(_WORD *)(a7 + 144) = 3;
    *(_DWORD *)(a7 + 152) = 3;
    *(_DWORD *)(a7 + 160) = _byteswap_ulong(*a6);
  }
  else
  {
    IPSecBuildWfpLookupCommonFields(a1, v7, a3, a4, a4);
    *(_WORD *)(a7 + 120) = 1;
    *(_DWORD *)(a7 + 128) = 11;
    v8 = **(_QWORD **)(a5 + 16);
    *(_DWORD *)(a7 + 124) = 0;
    result = a6;
    *(_QWORD *)(a7 + 136) = v8;
    *(_WORD *)(a7 + 144) = 3;
    *(_DWORD *)(a7 + 152) = 11;
    *(_QWORD *)(a7 + 160) = a6;
  }
  *(_DWORD *)(a7 + 148) = 0;
  return result;
}
