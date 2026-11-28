/*
 * XREFs of ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPBGHIH@Z @ 0x6991BC35
 * Callers:
 *     ?AddToIconTable@CIconCache@@QAEJPAVCNonFileTable@@PBGHIH@Z @ 0x6991BB92 (-AddToIconTable@CIconCache@@QAEJPAVCNonFileTable@@PBGHIH@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::AddHashed(int this, int a2, int a3, int a4, int a5)
{
  int v5; // esi
  int v6; // edi
  struct _DSA *v7; // eax
  int v8; // ebx
  _DWORD *ItemPtr; // ecx
  int v10; // eax
  int pitem; // [esp+10h] [ebp-14h] BYREF
  __int16 v14; // [esp+14h] [ebp-10h]
  __int16 v15; // [esp+16h] [ebp-Eh]
  int v16; // [esp+18h] [ebp-Ch]
  int v17; // [esp+1Ch] [ebp-8h]

  v5 = 0;
  v6 = *(_DWORD *)(this + 4) & a4;
  v7 = *(struct _DSA **)this;
  if ( *(_DWORD *)this )
    v8 = *(_DWORD *)v7;
  else
    v8 = 0;
  ItemPtr = g_pfn_DSA_GetItemPtr(v7, 0);
  if ( v8 > 0 )
  {
    v10 = a2;
    do
    {
      if ( ItemPtr[3] == v10 && *ItemPtr == a3 )
      {
        if ( *((unsigned __int16 *)ItemPtr + 2) == v6 )
        {
          ItemPtr[2] = a5;
          return 1;
        }
        v10 = a2;
      }
      ++v5;
      ItemPtr += 4;
    }
    while ( v5 < v8 );
  }
  v17 = a2;
  v15 = 0x8000;
  v16 = a5;
  pitem = a3;
  v14 = v6;
  if ( g_pfn_DSA_InsertItem(*(HDSA *)this, 0x7FFFFFFF, &pitem) < 0 )
    return -2147024882;
  else
    return 0;
}
