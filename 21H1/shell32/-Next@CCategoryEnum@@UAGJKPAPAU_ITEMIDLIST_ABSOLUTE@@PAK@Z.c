/*
 * XREFs of ?Next@CCategoryEnum@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x69AC3610
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AC3EE1 (-_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeCategory@CCategoryEnum@@AAEHH@Z @ 0x69AC4386 (-_IncludeCategory@CCategoryEnum@@AAEHH@Z.c)
 */

int __stdcall CCategoryEnum::Next(
        CCategoryEnum *this,
        unsigned int a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        unsigned int *a4)
{
  int IDList; // ecx
  unsigned int v5; // edi
  int *v6; // esi
  int v7; // esi
  int *v8; // edx
  int v9; // eax
  int v10; // esi
  PVOID ItemPtr; // eax
  int (__thiscall *v12)(_DWORD, _DWORD, PVOID, void **); // ecx
  const ITEMIDLIST *v13; // eax
  unsigned int v14; // esi
  const struct _ITEMIDLIST_RELATIVE *v16; // [esp+0h] [ebp-30h]
  struct _ITEMIDLIST_ABSOLUTE **v17; // [esp+4h] [ebp-2Ch]
  int v18; // [esp+14h] [ebp-1Ch]
  int v19; // [esp+18h] [ebp-18h]
  int v20; // [esp+1Ch] [ebp-14h]
  struct _ITEMIDLIST_ABSOLUTE **v21; // [esp+20h] [ebp-10h]
  struct _ITEMIDLIST_ABSOLUTE **v22; // [esp+20h] [ebp-10h]
  int v23; // [esp+24h] [ebp-Ch]
  void *v24; // [esp+28h] [ebp-8h] BYREF

  IDList = 1;
  v5 = 0;
  v23 = 1;
  if ( (*((_BYTE *)this + 56) & 0x20) != 0 && (v6 = (int *)*((_DWORD *)this + 27)) != 0 )
    v7 = *v6;
  else
    v7 = 0;
  v20 = v7;
  v21 = a3;
  do
  {
    if ( a2 == v5 || *((_DWORD *)this + 28) >= v7 )
      break;
    if ( CCategoryEnum::_IncludeCategory((CCategoryEnum *)((char *)this - 4), *((_DWORD *)this + 28)) )
    {
      IDList = CCategoryEnum::_CreateIDList((CCategoryEnum *)((char *)this - 4), *((_DWORD *)this + 28), 0, v21);
      v23 = IDList;
      if ( IDList >= 0 )
      {
        ++v5;
        ++v21;
      }
    }
    else
    {
      IDList = v23;
    }
    ++*((_DWORD *)this + 28);
  }
  while ( IDList >= 0 );
  if ( IDList < 0 )
    goto LABEL_30;
  if ( a2 != v5 )
  {
    v8 = (int *)*((_DWORD *)this + 37);
    v9 = *((_DWORD *)this + 28) - v7;
    v19 = v9;
    if ( v8 )
      v10 = *v8;
    else
      v10 = 0;
    v18 = v10;
    v22 = &a3[v5];
    do
    {
      if ( a2 == v5 || v9 >= v10 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 37), v9);
      v12 = *(int (__thiscall **)(_DWORD, _DWORD, PVOID, void **))(**((_DWORD **)this + 5) + 16);
      IDList = v12(v12, *((_DWORD *)this + 5), ItemPtr, &v24);
      v23 = IDList;
      if ( IDList >= 0 )
      {
        v13 = (const ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v24 + 12),
                                    v24);
        v23 = SHILCombine(v13, *((const ITEMIDLIST **)this + 23), (const struct _ITEMIDLIST_ABSOLUTE *)v22, v16, v17);
        if ( v23 >= 0 )
        {
          ++v5;
          ++v22;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
        IDList = v23;
      }
      v10 = v18;
      v9 = ++v19;
    }
    while ( IDList >= 0 );
    *((_DWORD *)this + 28) = v20 + v9;
  }
  if ( IDList < 0 )
  {
LABEL_30:
    v14 = 0;
    if ( v5 )
    {
      do
        CoTaskMemFree(a3[v14++]);
      while ( v14 < v5 );
      IDList = v23;
    }
    v5 = 0;
  }
  else if ( a2 != v5 )
  {
    IDList = 1;
  }
  if ( a4 )
    *a4 = v5;
  return IDList;
}
