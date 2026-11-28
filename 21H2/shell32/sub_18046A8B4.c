/*
 * XREFs of sub_18046A8B4 @ 0x18046A8B4
 * Callers:
 *     sub_18046A984 @ 0x18046A984 (sub_18046A984.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046A8B4(__int64 a1)
{
  unsigned int v2; // esi
  const WCHAR *v3; // rcx
  DWORD FileAttributesW; // eax
  DWORD v5; // ebx

  v2 = 2555907;
  v3 = *(const WCHAR **)(a1 + 272);
  if ( v3 )
  {
    FileAttributesW = GetFileAttributesW(v3);
    v5 = FileAttributesW;
    if ( FileAttributesW != -1
      && (FileAttributesW & 7) != 0
      && SetFileAttributesW(*(LPCWSTR *)(a1 + 272), FileAttributesW & 0xFFFFFFF8) )
    {
      *(_DWORD *)(a1 + 816) = v5;
      return 2555908;
    }
  }
  return v2;
}
