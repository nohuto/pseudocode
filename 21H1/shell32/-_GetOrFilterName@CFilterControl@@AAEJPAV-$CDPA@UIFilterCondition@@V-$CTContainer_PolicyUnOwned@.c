/*
 * XREFs of ?_GetOrFilterName@CFilterControl@@AAEJPAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PAPAG@Z @ 0x69A54162
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AAEJPAPAUIFilterCondition@@@Z @ 0x69A5403A (-_GetFilterForCheckedItems@CFilterControl@@AAEJPAPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?_GetAggregateFilterName@@YGJPAPAGI0@Z @ 0x69A53C20 (-_GetAggregateFilterName@@YGJPAPAGI0@Z.c)
 */

int __stdcall CFilterControl::_GetOrFilterName(HDPA *a1, unsigned __int16 **a2)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx
  int v4; // esi
  char *v5; // eax
  PVOID Ptr; // eax
  int v7; // eax
  LPVOID *v8; // esi
  INT_PTR v10; // [esp-4h] [ebp-1Ch]
  unsigned int v11; // [esp+0h] [ebp-18h]
  void **v12; // [esp+4h] [ebp-14h]
  unsigned __int16 **v13; // [esp+4h] [ebp-14h]
  void *v14; // [esp+Ch] [ebp-Ch] BYREF
  char *AggregateFilterName; // [esp+10h] [ebp-8h]
  HLOCAL hMem; // [esp+14h] [ebp-4h] BYREF

  v2 = 0;
  *a2 = 0;
  if ( *a1 )
    v3 = *(_DWORD *)*a1;
  else
    v3 = 0;
  if ( !v3 )
    return -2147467259;
  hMem = 0;
  v4 = ULongLongToULong(4LL * v3, (unsigned int *)&v14);
  if ( v4 >= 0 )
  {
    v4 = CTLocalAllocPolicy::Alloc(64, v14, &hMem, v11, v12);
    if ( v4 >= 0 )
    {
      v5 = 0;
      v14 = 0;
      AggregateFilterName = (char *)hMem;
      do
      {
        if ( (unsigned int)v5 >= v3 )
          break;
        LODWORD(v10) = v5;
        Ptr = g_pfn_DPA_GetPtr(*a1, v10);
        v7 = (*(int (__thiscall **)(_DWORD, PVOID, _DWORD, char *))(*(_DWORD *)Ptr + 32))(
               *(_DWORD *)(*(_DWORD *)Ptr + 32),
               Ptr,
               0,
               AggregateFilterName);
        AggregateFilterName += 4;
        v4 = v7;
        v5 = (char *)v14 + 1;
        v14 = (char *)v14 + 1;
      }
      while ( v4 >= 0 );
      AggregateFilterName = (char *)v4;
      if ( v4 >= 0 )
        AggregateFilterName = (char *)_GetAggregateFilterName(v3, (unsigned int)hMem, a2, HIDWORD(v10), v13);
      v8 = (LPVOID *)hMem;
      do
        CoTaskMemFree(v8[v2++]);
      while ( v2 < v3 );
      v4 = (int)AggregateFilterName;
      LocalFree(hMem);
    }
  }
  return v4;
}
