/*
 * XREFs of ?CancelAllWorkItems@CFrameTaskManager@@UAGJXZ @ 0x698B1650
 * Callers:
 *     ??1CFrameTaskManager@@EAE@XZ @ 0x698B18D8 (--1CFrameTaskManager@@EAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 */

int __stdcall CFrameTaskManager::CancelAllWorkItems(CFrameTaskManager *this)
{
  int *v1; // eax
  int v2; // edi
  int i; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD *, _DWORD, _DWORD); // ecx
  _DWORD *ItemPtr; // [esp+8h] [ebp-4h]

  v1 = (int *)*((_DWORD *)this + 5);
  if ( v1 )
    v2 = *v1;
  else
    v2 = 0;
  for ( i = v2 - 1; i >= 0; --i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), i);
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD *, _DWORD, _DWORD))(**((_DWORD **)this + 4) + 16);
    if ( v5(v5, *((_DWORD *)this + 4), ItemPtr + 1, 0, 0) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*ItemPtr + 8))(*(_DWORD *)(*(_DWORD *)*ItemPtr + 8), *ItemPtr);
      DSA_DeleteItem(*((HDSA *)this + 5), i);
      TrackOperation(*((_DWORD *)this + 2), L"DUIWorkItem", 0, 1);
    }
  }
  return 0;
}
