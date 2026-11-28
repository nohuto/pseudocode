/*
 * XREFs of ?CreateIDListArrayFromChildIdArray@@YGJPBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PAPAPBU_ITEMID_CHILD@@PAI@Z @ 0x69A3CF53
 * Callers:
 *     ?CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z @ 0x69A3CD80 (-CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __userpurge CreateIDListArrayFromChildIdArray@<eax>(
        unsigned int *a1@<edx>,
        HDPA *a2@<ecx>,
        unsigned int a3@<esi>,
        int *a4)
{
  int v4; // ebx
  int v5; // edi
  int result; // eax
  unsigned int v7; // esi
  PVOID Ptr; // eax
  int v9; // eax
  INT_PTR v10; // [esp-8h] [ebp-24h]
  void **v11; // [esp+0h] [ebp-1Ch]
  void *v14; // [esp+10h] [ebp-Ch] BYREF
  int v15; // [esp+14h] [ebp-8h]
  unsigned int v16; // [esp+18h] [ebp-4h] BYREF

  v4 = 0;
  *a1 = 0;
  *a4 = 0;
  if ( *a2 )
    v5 = *(_DWORD *)*a2;
  else
    v5 = 0;
  if ( !v5 )
    return -2147467259;
  v16 = 0;
  result = ULongLongToULong(4LL * (unsigned int)v5, (unsigned int *)&v14);
  v15 = result;
  if ( result >= 0 )
  {
    result = CTLocalAllocPolicy::Alloc(64, v14, &v16, a3, v11);
    v7 = v16;
    v15 = result;
    if ( result >= 0 )
    {
      if ( v5 > 0 )
      {
        do
        {
          LODWORD(v10) = v4;
          Ptr = g_pfn_DPA_GetPtr(*a2, v10);
          v9 = (*(int (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 12))(*(_DWORD *)(*(_DWORD *)Ptr + 12), Ptr);
          v7 = v16;
          *(_DWORD *)(v16 + 4 * v4++) = v9;
        }
        while ( v4 < v5 );
        result = v15;
      }
      *a1 = v7;
      *a4 = v5;
    }
  }
  return result;
}
