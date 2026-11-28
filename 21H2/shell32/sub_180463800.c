/*
 * XREFs of sub_180463800 @ 0x180463800
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_180463800(__int64 a1)
{
  bool v1; // zf
  void *v2; // rcx
  DWORD v3; // eax
  unsigned int v4; // ecx

  v1 = (*(_BYTE *)(a1 + 56) & 2) == 0;
  v2 = *(void **)(a1 + 16);
  if ( v1 )
    v3 = FlushFileBuffers(v2);
  else
    v3 = DavFlushFile(v2);
  v4 = 0;
  if ( !v3 )
    return (unsigned int)sub_1800B4744();
  return v4;
}
