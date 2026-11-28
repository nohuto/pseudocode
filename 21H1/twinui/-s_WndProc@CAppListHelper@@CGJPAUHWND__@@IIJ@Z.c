/*
 * XREFs of ?s_WndProc@CAppListHelper@@CGJPAUHWND__@@IIJ@Z @ 0x102B3380
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?WndProc@CSimpleAppList@@QAE_NIIJ@Z @ 0x102B255D (-WndProc@CSimpleAppList@@QAE_NIIJ@Z.c)
 */

int __stdcall CAppListHelper::s_WndProc(HWND hWnd, UINT Msg, WPARAM hChange)
{
  int v3; // ebx
  LPITEMIDLIST *v4; // ecx
  UINT v5; // edi
  bool v6; // al
  unsigned int i; // edi
  LPARAM v9; // [esp+0h] [ebp-28h]
  _BYTE v10[16]; // [esp+14h] [ebp-14h] BYREF

  v3 = 0;
  v4 = *(LPITEMIDLIST **)(GetWindowLongW(hWnd, 0) + 4);
  if ( !v4 )
  {
    v5 = Msg;
    if ( Msg < 0x40A )
      return DefWindowProcW(hWnd, v5, hChange, v9);
    if ( Msg <= 0x40B )
    {
      ILFree((LPITEMIDLIST)HIDWORD(hChange));
    }
    else if ( Msg > 0x40D )
    {
      if ( Msg == 1038 )
      {
        if ( HIDWORD(hChange) )
        {
          for ( i = 0; i < *(_DWORD *)(HIDWORD(hChange) + 4); ++i )
            CoTaskMemFree(*(LPVOID *)(*(_DWORD *)HIDWORD(hChange) + 4 * i));
          CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(SHIDWORD(hChange));
          CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(SHIDWORD(hChange));
          operator delete((void *)HIDWORD(hChange));
        }
        CoTaskMemFree((LPVOID)hChange);
        return v3;
      }
      return DefWindowProcW(hWnd, v5, hChange, v9);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      return v3;
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&LockscreenApplications_LoadPopup_Stop,
      (int)v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
    v6 = 1;
    goto LABEL_15;
  }
  v5 = Msg;
  v6 = CSimpleAppList::WndProc(v4, Msg, (HANDLE)hChange, HIDWORD(hChange));
LABEL_15:
  if ( !v6 )
    return DefWindowProcW(hWnd, v5, hChange, v9);
  return v3;
}
