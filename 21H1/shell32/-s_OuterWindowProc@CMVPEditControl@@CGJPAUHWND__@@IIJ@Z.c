/*
 * XREFs of ?s_OuterWindowProc@CMVPEditControl@@CGJPAUHWND__@@IIJ@Z @ 0x69B3EBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DA49 (-_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CMVPEditControl::s_OuterWindowProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  void *WindowLongW; // eax
  int v4; // eax
  int v5; // esi
  LPARAM v7; // [esp+0h] [ebp-20h]
  CMVPEditControl *v8[4]; // [esp+10h] [ebp-10h] BYREF

  if ( Msg == 1 )
    SetWindowLongW(hWnd, 0, *(_DWORD *)HIDWORD(wParam));
  WindowLongW = (void *)GetWindowLongW(hWnd, 0);
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v8, WindowLongW);
  v8[3] = 0;
  if ( v8[0] )
    v4 = CMVPEditControl::_OuterWindowProc((HWND *)v8[0], hWnd, Msg, wParam);
  else
    v4 = DefWindowProcW(hWnd, Msg, wParam, v7);
  v5 = v4;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v5;
}
