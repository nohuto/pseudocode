/*
 * XREFs of sub_180427DD0 @ 0x180427DD0
 * Callers:
 *     sub_180425C50 @ 0x180425C50 (sub_180425C50.c)
 *     sub_180426B80 @ 0x180426B80 (sub_180426B80.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall sub_180427DD0(__int64 a1, char a2, _DWORD *a3)
{
  DWORD FileAttributesW; // edi
  signed int result; // eax
  DWORD v8; // edx

  if ( a3 )
    *a3 = 0;
  FileAttributesW = GetFileAttributesW(*(LPCWSTR *)(a1 + 16));
  if ( FileAttributesW == -1 )
  {
    result = sub_1800B4744();
    if ( result < 0 )
      return result;
  }
  else
  {
    result = 0;
  }
  v8 = FileAttributesW | 2;
  if ( !a2 )
    v8 = FileAttributesW & 0xFFFFFFFD;
  if ( v8 != FileAttributesW )
  {
    if ( SetFileAttributesW(*(LPCWSTR *)(a1 + 16), v8) )
    {
      result = 0;
    }
    else
    {
      result = sub_1800B4744();
      if ( result < 0 )
        return result;
    }
    if ( a3 )
      *a3 = 1;
  }
  return result;
}
