/*
 * XREFs of sub_18050A910 @ 0x18050A910
 * Callers:
 *     sub_18050A82C @ 0x18050A82C (sub_18050A82C.c)
 *     sub_18050D2E4 @ 0x18050D2E4 (sub_18050D2E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050A910(const WCHAR *a1)
{
  unsigned int v1; // ebx
  int v2; // esi
  LPWSTR ExtensionW; // rax
  LPWSTR v4; // rdi
  unsigned int v5; // ebp
  LPCWSTR *v6; // r14

  v1 = 0;
  if ( !*a1 )
    return 1;
  v2 = -1;
  ExtensionW = PathFindExtensionW(a1);
  v4 = ExtensionW;
  if ( ExtensionW )
  {
    if ( *ExtensionW == 46 )
    {
      v5 = 0;
      v6 = (LPCWSTR *)off_1805FDF10;
      do
      {
        if ( !StrCmpICW(v4 + 1, *v6++) )
          v2 = v5;
        ++v5;
      }
      while ( v5 < 2 );
      if ( v2 >= 0 )
        return 1;
    }
  }
  return v1;
}
