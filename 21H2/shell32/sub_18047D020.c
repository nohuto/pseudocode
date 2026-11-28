/*
 * XREFs of sub_18047D020 @ 0x18047D020
 * Callers:
 *     sub_1802F28A0 @ 0x1802F28A0 (sub_1802F28A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047D020(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  unsigned int v5; // ebx
  const WCHAR *ExtensionW; // rbp
  LPCWSTR *i; // rdi

  v5 = 0;
  ExtensionW = PathFindExtensionW(a3);
  if ( !a2 )
    return 0xFFFFFFFFLL;
  for ( i = (LPCWSTR *)(a1 + 56); !PathMatchSpecW(ExtensionW, *i); i += 13 )
  {
    if ( ++v5 >= a2 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
