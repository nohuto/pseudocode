/*
 * XREFs of ?_QueuedWorkItemCallback@CWorkItemQueue@@AAEJXZ @ 0x69CF8C34
 * Callers:
 *     ?s_QueuedWorkItemCallback@CWorkItemQueue@@CGKPAX@Z @ 0x69CF9150 (-s_QueuedWorkItemCallback@CWorkItemQueue@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CWorkItemQueue::_QueuedWorkItemCallback(CWorkItemQueue *this)
{
  _RTL_CRITICAL_SECTION *v2; // edi
  _DWORD *v3; // ecx
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  HRESULT v7; // [esp+8h] [ebp-Ch]
  _RTL_CRITICAL_SECTION *v8; // [esp+Ch] [ebp-8h]
  _DWORD *v9; // [esp+10h] [ebp-4h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 40));
  v7 = CoInitializeEx(0, 6u);
  if ( v7 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    v3 = (_DWORD *)*((_DWORD *)this + 1);
    *((_DWORD *)this + 1) = 0;
    *((_DWORD *)this + 2) = 0;
    v9 = v3;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    v4 = v9;
    if ( v9 )
    {
      do
      {
        v5 = (_DWORD *)v4[7];
        (*((void (__thiscall **)(_DWORD, _DWORD *))this + 3))(*((_DWORD *)this + 3), v4);
        v4 = v5;
      }
      while ( v5 );
      v2 = v8;
    }
    CoUninitialize();
  }
  LeaveCriticalSection(v2);
  return v7;
}
