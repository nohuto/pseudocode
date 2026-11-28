/*
 * XREFs of ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@AAEXXZ @ 0x69A63142
 * Callers:
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CGKPAX@Z @ 0x69A63260 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@AAEJXZ @ 0x69A60E76 (-_DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@AAEJXZ.c)
 */

BOOL __thiscall CComTaskThread<CCscUiComTaskContext>::_ThreadProc(int this)
{
  DWORD CurrentThreadId; // eax
  int v3; // edi
  DWORD v4; // eax
  HRESULT v5; // eax
  int v6; // eax
  signed int LastError; // eax
  int v8; // esi
  int v9; // eax
  void *v11; // [esp-4h] [ebp-18h]
  DWORD dwindex; // [esp+Ch] [ebp-8h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  v3 = *(_DWORD *)(this + 32);
  *(_DWORD *)(this + 56) = CurrentThreadId;
  v4 = (*(int (__thiscall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v5 = CoInitializeEx(0, v4);
  *(_DWORD *)(this + 60) = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(this + 32) + 8))(*(_DWORD *)(this + 32));
    *(_DWORD *)(this + 60) = v6;
    if ( v6 >= 0 )
    {
      if ( SetEvent(*(HANDLE *)(this + 36)) )
      {
        v8 = 0;
        do
        {
          if ( CoWaitForMultipleHandles(0, 0xFFFFFFFF, 1u, (LPHANDLE)(this + 40), &dwindex) )
          {
            *(_DWORD *)(this + 60) = -2147467259;
            v8 = 1;
          }
          else
          {
            ResetEvent(*(HANDLE *)(this + 40));
            v9 = *(_DWORD *)(this + 64);
            if ( v9 )
            {
              if ( v9 == 1 )
              {
                *(_DWORD *)(this + 60) = 0;
                v8 = 1;
              }
            }
            else
            {
              *(_DWORD *)(this + 60) = CComTaskThread<CCscUiComTaskContext>::_DoTask(this);
            }
            SetEvent(*(HANDLE *)(this + 44));
          }
        }
        while ( !v8 );
      }
      else
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        *(_DWORD *)(this + 60) = LastError;
      }
      (*(void (__thiscall **)(_DWORD))(**(_DWORD **)(this + 32) + 12))(*(_DWORD *)(this + 32));
    }
    CoUninitialize();
  }
  v11 = *(void **)(this + 36);
  *(_DWORD *)(this + 56) = 0;
  return SetEvent(v11);
}
