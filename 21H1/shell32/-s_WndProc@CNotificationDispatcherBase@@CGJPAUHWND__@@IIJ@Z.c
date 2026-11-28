/*
 * XREFs of ?s_WndProc@CNotificationDispatcherBase@@CGJPAUHWND__@@IIJ@Z @ 0x69CBF210
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??4?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x69CBEDC3 (--4-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69CBF0F3 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPoli.c)
 */

LRESULT __stdcall CNotificationDispatcherBase::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  HWND v3; // edi
  LONG WindowLongW; // eax
  LONG v5; // ebx
  int v6; // esi
  int v7; // ecx
  LPARAM v9; // [esp+0h] [ebp-10h]
  int v10; // [esp+8h] [ebp-8h] BYREF
  char v11; // [esp+Eh] [ebp-2h]
  char v12; // [esp+Fh] [ebp-1h]

  v3 = hWnd;
  WindowLongW = GetWindowLongW(hWnd, 0);
  v5 = WindowLongW;
  if ( WindowLongW && Msg == 1024 && hWnd == *(HWND *)(WindowLongW + 12) )
  {
    v12 = 1;
    do
    {
      if ( !(*(unsigned __int8 (__thiscall **)(LONG))(*(_DWORD *)v5 + 16))(v5) )
        break;
      v6 = 0;
      v10 = 0;
      AcquireSRWLockExclusive((PSRWLOCK)(v5 + 16));
      v11 = *(_BYTE *)(v5 + 20);
      if ( *(_DWORD *)(v5 + 28) )
      {
        Microsoft::WRL::ComPtr<IDispatchNotification>::operator=(&v10, *(int **)(v5 + 24));
        CTSimpleArray<Microsoft::WRL::ComPtr<IDispatchNotification>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDispatchNotification>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDispatchNotification>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDispatchNotification>>>::RemoveAt(
          (void **)(v5 + 24),
          v7);
        v6 = v10;
      }
      else
      {
        v12 = 0;
      }
      if ( v5 != -16 )
        ReleaseSRWLockExclusive((PSRWLOCK)(v5 + 16));
      if ( v6 )
      {
        if ( v11 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 12))(*(_DWORD *)(*(_DWORD *)v6 + 12), v6);
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
    }
    while ( v12 );
    v3 = hWnd;
  }
  return DefWindowProcW(v3, Msg, wParam, v9);
}
