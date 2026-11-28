/*
 * XREFs of ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@@Z @ 0x69978C07
 * Callers:
 *     ?WriteLocations@CIconCache@@QAEJPAUIStream@@@Z @ 0x69978BCC (-WriteLocations@CIconCache@@QAEJPAUIStream@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _Stream_WriteStringW@8 @ 0x69978D4E (_Stream_WriteStringW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save(HDSA *this, IStream *pstm)
{
  HDSA *v2; // ebx
  int v3; // esi
  int v4; // eax
  HRESULT result; // eax
  unsigned int *ItemPtr; // ebx
  int pv; // [esp+10h] [ebp-8h] BYREF

  v2 = this;
  v3 = 0;
  if ( *this )
    v4 = *(_DWORD *)*this;
  else
    v4 = 0;
  pv = v4;
  result = IStream_Write(pstm, &pv, 4u);
  while ( result >= 0 && v3 < pv )
  {
    ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(*v2, v3);
    result = Stream_WriteStringW(pstm, ItemPtr[3]);
    if ( result >= 0 )
      result = IStream_Write(pstm, ItemPtr, 0xCu);
    v2 = this;
    ++v3;
  }
  return result;
}
