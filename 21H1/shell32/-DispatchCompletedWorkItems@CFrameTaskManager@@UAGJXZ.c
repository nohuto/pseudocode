/*
 * XREFs of ?DispatchCompletedWorkItems@CFrameTaskManager@@UAGJXZ @ 0x698C0B40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPAUParserForResID@@PAH@Z @ 0x698C2458 (-AppendPtr@-$CDPA_Base@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPA.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 */

int __stdcall CFrameTaskManager::DispatchCompletedWorkItems(CFrameTaskManager *this)
{
  int *v1; // eax
  int v2; // eax
  int appended; // ebx
  int *v4; // eax
  int v5; // eax
  int v6; // eax
  void **ItemPtr; // eax
  int v8; // ecx
  struct _DPA *hdpa; // [esp+0h] [ebp-14h]
  void **v11; // [esp+8h] [ebp-Ch]
  unsigned int v12; // [esp+Ch] [ebp-8h] BYREF
  int i; // [esp+10h] [ebp-4h]

  v1 = (int *)*((_DWORD *)this + 5);
  if ( v1 )
    v2 = *v1;
  else
    v2 = 0;
  hdpa = DPA_Create(v2);
  if ( !hdpa )
    return -2147467259;
  appended = 0;
  v4 = (int *)*((_DWORD *)this + 5);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  v6 = v5 - 1;
  i = v6;
  while ( v6 >= 0 )
  {
    ItemPtr = (void **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v6);
    v12 = 0;
    v11 = ItemPtr;
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)*ItemPtr + 20))(
           *(_DWORD *)(*(_DWORD *)*ItemPtr + 20),
           *ItemPtr,
           &v12) >= 0 )
    {
      if ( !v12 )
      {
        TrackOperation(*((_DWORD *)this + 2), L"DUIWorkItem", 0, 1);
        goto LABEL_12;
      }
      appended = CDPA_Base<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::AppendPtr(*v11, v8);
      if ( appended >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)*v11 + 4))(*(_DWORD *)(*(_DWORD *)*v11 + 4), *v11);
LABEL_12:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)*v11 + 8))(*(_DWORD *)(*(_DWORD *)*v11 + 8), *v11);
        DSA_DeleteItem(*((HDSA *)this + 5), i);
      }
    }
    v6 = --i;
    if ( appended < 0 )
      break;
  }
  g_pfn_DPA_EnumCallback(hdpa, CFrameTaskManager::s_DispatchWorkItem, this);
  DPA_DestroyCallback(
    hdpa,
    CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
    0);
  return appended;
}
