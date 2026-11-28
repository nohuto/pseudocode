/*
 * XREFs of ?Next@CCategoryEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69AC37B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AC3EE1 (-_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeCategory@CCategoryEnum@@AAEHH@Z @ 0x69AC4386 (-_IncludeCategory@CCategoryEnum@@AAEHH@Z.c)
 */

int __stdcall CCategoryEnum::Next(CCategoryEnum *this, unsigned int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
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
  unsigned __int16 *v13; // eax
  unsigned int v14; // esi
  int v16; // [esp+14h] [ebp-1Ch]
  int v17; // [esp+18h] [ebp-18h]
  int v18; // [esp+1Ch] [ebp-14h]
  struct _ITEMID_CHILD **v19; // [esp+20h] [ebp-10h]
  struct _ITEMID_CHILD **v20; // [esp+20h] [ebp-10h]
  int v21; // [esp+24h] [ebp-Ch]
  void *v22; // [esp+28h] [ebp-8h] BYREF

  IDList = 1;
  v5 = 0;
  v21 = 1;
  if ( (*((_BYTE *)this + 60) & 0x20) != 0 && (v6 = (int *)*((_DWORD *)this + 28)) != 0 )
    v7 = *v6;
  else
    v7 = 0;
  v18 = v7;
  v19 = a3;
  do
  {
    if ( a2 == v5 || *((_DWORD *)this + 29) >= v7 )
      break;
    if ( CCategoryEnum::_IncludeCategory(this, *((_DWORD *)this + 29)) )
    {
      IDList = CCategoryEnum::_CreateIDList(this, *((_DWORD *)this + 29), v19, 0);
      v21 = IDList;
      if ( IDList >= 0 )
      {
        ++v5;
        ++v19;
      }
    }
    else
    {
      IDList = v21;
    }
    ++*((_DWORD *)this + 29);
  }
  while ( IDList >= 0 );
  if ( IDList < 0 )
    goto LABEL_30;
  if ( a2 != v5 )
  {
    v8 = (int *)*((_DWORD *)this + 38);
    v9 = *((_DWORD *)this + 29) - v7;
    v17 = v9;
    if ( v8 )
      v10 = *v8;
    else
      v10 = 0;
    v16 = v10;
    v20 = &a3[v5];
    do
    {
      if ( a2 == v5 || v9 >= v10 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 38), v9);
      v12 = *(int (__thiscall **)(_DWORD, _DWORD, PVOID, void **))(**((_DWORD **)this + 6) + 16);
      IDList = v12(v12, *((_DWORD *)this + 6), ItemPtr, &v22);
      v21 = IDList;
      if ( IDList >= 0 )
      {
        v13 = (unsigned __int16 *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v22 + 12),
                                    v22);
        v21 = SHILCloneFirst(v13, (int *)v20);
        if ( v21 >= 0 )
        {
          ++v5;
          ++v20;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
        IDList = v21;
      }
      v10 = v16;
      v9 = ++v17;
    }
    while ( IDList >= 0 );
    *((_DWORD *)this + 29) = v18 + v9;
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
      IDList = v21;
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
