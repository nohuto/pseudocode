/*
 * XREFs of ?Queue@CWorkItemQueue@@QAEXPAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x69CF7D36
 * Callers:
 *     ?_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z @ 0x69CF8B4B (-_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CWorkItemQueue@@QAEKXZ @ 0x69CF7F05 (-Release@CWorkItemQueue@@QAEKXZ.c)
 */

void __thiscall CWorkItemQueue::Queue(CWorkItemQueue *this, struct _tagWORKITEMCALLBACKPARAM *a2)
{
  _RTL_CRITICAL_SECTION *v3; // ebx
  int v4; // eax

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)a2 + 7) = 0;
  v4 = *((_DWORD *)this + 2);
  if ( v4 )
  {
    *(_DWORD *)(v4 + 28) = a2;
    *((_DWORD *)this + 2) = a2;
  }
  else if ( (*((_BYTE *)a2 + 20) & 2) != 0 && TryEnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 40)) )
  {
    (*((void (__thiscall **)(_DWORD, struct _tagWORKITEMCALLBACKPARAM *))this + 3))(*((_DWORD *)this + 3), a2);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 40));
  }
  else
  {
    *((_DWORD *)this + 2) = a2;
    *((_DWORD *)this + 1) = a2;
    _InterlockedIncrement((volatile signed __int32 *)this);
    if ( !SHQueueUserWorkItem(CWorkItemQueue::s_QueuedWorkItemCallback, this, 0, 0, 0, 0, 16) )
      CWorkItemQueue::Release(this);
  }
  LeaveCriticalSection(v3);
}
