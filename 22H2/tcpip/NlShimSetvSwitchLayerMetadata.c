/*
 * XREFs of NlShimSetvSwitchLayerMetadata @ 0x1C012BC6C
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1C012B390 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C012C58C (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimSetvSwitchLayerMetadata(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  int v4; // r10d
  int v5; // r10d
  __int64 result; // rax

  v4 = *(_DWORD *)(a4 + 224);
  *(_DWORD *)(a4 + 228) = 0;
  v5 = v4 | 4;
  *(_DWORD *)(a4 + 224) = v5;
  *(_DWORD *)(a4 + 240) = *(_DWORD *)(a1 + 108);
  if ( *(_QWORD *)(a1 + 48) )
  {
    v5 |= 8u;
    *(_DWORD *)(a4 + 224) = v5;
    *(_WORD *)(a4 + 244) = *(_WORD *)(*(_QWORD *)(a1 + 48) + 1044LL);
  }
  if ( a2 )
  {
    v5 |= 0x20u;
    *(_DWORD *)(a4 + 224) = v5;
    *(_DWORD *)(a4 + 248) = *(_DWORD *)(a2 + 1040);
  }
  result = *(unsigned int *)(a4 + 228);
  *(_DWORD *)(a4 + 224) = v5 | 0x10;
  *(_QWORD *)(a4 + 256) = a1;
  if ( a3 )
    result = 8LL;
  *(_DWORD *)(a4 + 228) = result;
  return result;
}
