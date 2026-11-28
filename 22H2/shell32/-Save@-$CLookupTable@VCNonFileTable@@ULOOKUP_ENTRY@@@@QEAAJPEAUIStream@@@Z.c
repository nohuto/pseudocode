/*
 * XREFs of ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x1800A8F30
 * Callers:
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800A8EE0 (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     Stream_WriteStringW @ 0x1800A9140 (Stream_WriteStringW.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

HRESULT __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save(HDSA *a1, IStream *a2)
{
  HDSA v2; // rax
  HRESULT result; // eax
  int i; // ebx
  _QWORD *ItemPtr; // rbp
  int pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  if ( *a1 )
    LODWORD(v2) = *(_DWORD *)v2;
  pv = (int)v2;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < pv; ++i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*a1, i);
    result = Stream_WriteStringW(a2, ItemPtr[2]);
    if ( result >= 0 )
      result = IStream_Write(a2, ItemPtr, 0xCu);
  }
  return result;
}
