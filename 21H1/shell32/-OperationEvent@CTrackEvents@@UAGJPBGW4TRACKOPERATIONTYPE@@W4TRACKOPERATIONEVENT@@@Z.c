/*
 * XREFs of ?OperationEvent@CTrackEvents@@UAGJPBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6995D050
 * Callers:
 *     ?OperationEvent@CPerfTrackProvider@@UAGJPBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6995CFF0 (-OperationEvent@CPerfTrackProvider@@UAGJPBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?Search@?$CDSA_Base@UTRACKEDOPERATION@@@@QBEHPBUTRACKEDOPERATION@@HP6GH00J@ZJI@Z @ 0x6995D19E (-Search@-$CDSA_Base@UTRACKEDOPERATION@@@@QBEHPBUTRACKEDOPERATION@@HP6GH00J@ZJI@Z.c)
 *     _McTemplateU0zqq_EventWriteTransfer@20 @ 0x69CBB49E (_McTemplateU0zqq_EventWriteTransfer@20.c)
 */

int __stdcall CTrackEvents::OperationEvent(int a1, int a2, int a3, int a4)
{
  int v4; // ebx
  HDSA v5; // eax
  HDSA *v6; // esi
  int v7; // eax
  _DWORD *ItemPtr; // eax
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  int *v13; // eax
  int v14; // [esp-10h] [ebp-30h]
  int v15; // [esp-Ch] [ebp-2Ch]
  int v16; // [esp-8h] [ebp-28h]
  int v17; // [esp-4h] [ebp-24h]
  _DWORD pitem[3]; // [esp+Ch] [ebp-14h] BYREF
  int i; // [esp+18h] [ebp-8h]
  int v20; // [esp+1Ch] [ebp-4h]

  LOBYTE(v4) = 0;
  if ( a4 )
  {
    if ( a4 != 1 )
      goto LABEL_18;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqq_EventWriteTransfer(a2, a3, 1);
  }
  else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqq_EventWriteTransfer(a2, a3, 0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 20));
  if ( *(_DWORD *)(a1 + 44) == 2 && !a4 )
    *(_DWORD *)(a1 + 44) = 0;
  v5 = *(HDSA *)(a1 + 4);
  if ( v5 || (v5 = DSA_Create(12, 10), (*(_DWORD *)(a1 + 4) = v5) != 0) )
  {
    v20 = *(_DWORD *)v5;
    pitem[0] = a2;
    pitem[1] = a3;
    pitem[2] = 1;
    v6 = (HDSA *)(a1 + 4);
    v7 = CDSA_Base<TRACKEDOPERATION>::Search((struct TRACKEDOPERATION *)pitem, v14, v15, v16, v17);
    i = v7;
    if ( v7 == -1 )
    {
      if ( !a4 )
        g_pfn_DSA_InsertItem(*v6, 0x7FFFFFFF, pitem);
    }
    else
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*v6, v7);
      if ( a4 )
      {
        if ( a3 )
        {
          v10 = 1;
        }
        else
        {
          v9 = ItemPtr[2]-- == 1;
          v10 = v9;
        }
        if ( v10 )
          DSA_DeleteItem(*v6, i);
      }
      else if ( !a3 )
      {
        ++ItemPtr[2];
      }
    }
    if ( v20 )
    {
      v11 = *v6 ? *(_DWORD *)*v6 : 0;
      if ( !v11 && !*(_DWORD *)(a1 + 44) )
        (*(void (__thiscall **)(int))(*(_DWORD *)a1 + 40))(a1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 20));
LABEL_18:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v13 = *(int **)(a1 + 4);
    if ( v13 )
      v4 = *v13;
    McTemplateU0zqq_EventWriteTransfer(a2, v4, *(_DWORD *)(a1 + 44));
  }
  return 0;
}
