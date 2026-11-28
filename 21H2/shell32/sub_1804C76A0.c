/*
 * XREFs of sub_1804C76A0 @ 0x1804C76A0
 * Callers:
 *     sub_1804C757C @ 0x1804C757C (sub_1804C757C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1804C76A0(const WCHAR *a1)
{
  int v1; // ebx
  const WCHAR *ExtensionW; // rbp
  int v3; // edi
  __int64 v4; // rsi
  int v5; // eax

  v1 = 0;
  ExtensionW = PathFindExtensionW(a1);
  if ( !ExtensionW )
    return 0;
  v3 = 79;
  while ( 1 )
  {
    v4 = (v3 + v1) / 2;
    v5 = CompareStringOrdinal(ExtensionW, -1, off_1805FD480[v4], -1, 1);
    if ( v5 == 2 )
      break;
    if ( v5 == 1 )
    {
      v3 = v4 - 1;
    }
    else if ( v5 == 3 )
    {
      v1 = v4 + 1;
    }
    if ( v3 < v1 )
      return 0;
  }
  return 1;
}
