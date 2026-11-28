/*
 * XREFs of sub_1802A7C90 @ 0x1802A7C90
 * Callers:
 *     sub_1802A6DBC @ 0x1802A6DBC (sub_1802A6DBC.c)
 * Callees:
 *     sub_1802A7CFC @ 0x1802A7CFC (sub_1802A7CFC.c)
 */

bool __fastcall sub_1802A7C90(__int64 a1, WCHAR *a2)
{
  DWORD FileAttributesW; // eax
  bool result; // al

  result = 0;
  if ( (unsigned __int8)sub_1802A7CFC(a1, L"location", a2, 260LL) )
  {
    if ( !PathCchAppend(a2, 0x104uLL, L"msedge.exe") )
    {
      FileAttributesW = GetFileAttributesW(a2);
      if ( FileAttributesW != -1 && (FileAttributesW & 0x10) == 0 )
        return 1;
    }
  }
  return result;
}
