/*
 * XREFs of ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1800CB340
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18008C6C4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     DPA_EnumCallback @ 0x1800C9C40 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTaskManager::DispatchCompletedWorkItems(CFrameTaskManager *this)
{
  int *v1; // rax
  int v3; // ecx
  struct _DPA *v4; // rbx
  int *v5; // rax
  int v6; // edi
  int v7; // ebp
  int v8; // ebp
  void **ItemPtr; // rax
  void **v10; // r14
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = (int *)*((_QWORD *)this + 5);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  v4 = g_pfn_DPA_Create(v3);
  if ( !v4 )
    return (unsigned int)-2147467259;
  v5 = (int *)*((_QWORD *)this + 5);
  v6 = 0;
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  v8 = v7 - 1;
  while ( v8 >= 0 )
  {
    ItemPtr = (void **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v8);
    v12 = 0;
    v10 = ItemPtr;
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)*ItemPtr + 40LL))(*ItemPtr, &v12) >= 0 )
    {
      if ( v12 )
      {
        if ( DPA_InsertPtr(v4, 0x7FFFFFFF, *v10) == -1 )
        {
          v6 = -2147024882;
          goto LABEL_13;
        }
        v6 = 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 8LL))(*v10);
      }
      else
      {
        TrackOperation(*((IUnknown **)this + 2), (__int64)L"DUIWorkItem", 0, 1u);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 16LL))(*v10);
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 5), v8);
    }
LABEL_13:
    --v8;
    if ( v6 < 0 )
      break;
  }
  DPA_EnumCallback(v4, (PFNDAENUMCALLBACK)CFrameTaskManager::s_DispatchWorkItem, this);
  g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  return (unsigned int)v6;
}
