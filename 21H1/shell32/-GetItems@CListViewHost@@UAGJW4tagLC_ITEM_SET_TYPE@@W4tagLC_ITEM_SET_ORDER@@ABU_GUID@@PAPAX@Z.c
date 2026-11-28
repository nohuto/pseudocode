/*
 * XREFs of ?GetItems@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@ABU_GUID@@PAPAX@Z @ 0x69966DC0
 * Callers:
 *     ?_GetItemArray@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x6992785C (-_GetItemArray@CDefView@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UAGJABUtagPOINT@@00_N@Z @ 0x69C03060 (-PositionSelectedItemsFromMove@CListViewHost@@UAGJABUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?_GetItemArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x69966E94 (-_GetItemArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV-$CDPAReleas.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 */

int __stdcall CListViewHost::GetItems(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v5; // ebx
  int ItemArray; // eax
  HDPA v7; // edi
  int Instance; // esi
  int v9; // eax
  int v10; // esi
  int (__thiscall *v11)(_DWORD, int, PVOID); // ebx
  PVOID Ptr; // eax
  INT_PTR v14; // [esp-4h] [ebp-3Ch]
  const struct _GUID *v15; // [esp+0h] [ebp-38h]
  void **v16; // [esp+4h] [ebp-34h]
  int v17; // [esp+18h] [ebp-20h]
  HDPA hdpa; // [esp+1Ch] [ebp-1Ch] BYREF
  int i; // [esp+20h] [ebp-18h]
  int i_4[4]; // [esp+24h] [ebp-14h] BYREF
  int v21; // [esp+34h] [ebp-4h]

  v5 = 0;
  i = 0;
  hdpa = 0;
  *a5 = 0;
  v21 = 0;
  ItemArray = CListViewHost::_GetItemArray(a2, a3, &hdpa);
  v7 = hdpa;
  Instance = ItemArray;
  if ( ItemArray >= 0 )
  {
    i_4[0] = 0;
    LOBYTE(v21) = 1;
    Instance = CEnumerableObjectCollection::CreateInstance(i_4, v15, v16);
    if ( Instance >= 0 )
    {
      v9 = v7 ? *(_DWORD *)v7 : 0;
      v17 = v9;
      do
      {
        if ( v5 >= v9 )
          break;
        v10 = i_4[0];
        LODWORD(v14) = i;
        v11 = *(int (__thiscall **)(_DWORD, int, PVOID))(*(_DWORD *)i_4[0] + 20);
        Ptr = g_pfn_DPA_GetPtr(v7, v14);
        Instance = v11(v11, v10, Ptr);
        v9 = v17;
        v5 = ++i;
      }
      while ( Instance >= 0 );
      if ( Instance >= 0 )
        Instance = (**(int (__thiscall ***)(_DWORD, int, int, _DWORD *))i_4[0])(**(_DWORD **)i_4[0], i_4[0], a4, a5);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(i_4);
  }
  if ( v7 )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(&hdpa);
  return Instance;
}
