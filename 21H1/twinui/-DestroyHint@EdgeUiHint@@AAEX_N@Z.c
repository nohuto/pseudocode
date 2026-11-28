/*
 * XREFs of ?DestroyHint@EdgeUiHint@@AAEX_N@Z @ 0x102388A2
 * Callers:
 *     ?SetSite@EdgeUiHint@@UAGJPAUIUnknown@@@Z @ 0x1011F400 (-SetSite@EdgeUiHint@@UAGJPAUIUnknown@@@Z.c)
 *     ??1EdgeUiHint@@EAE@XZ @ 0x10238814 (--1EdgeUiHint@@EAE@XZ.c)
 *     ?Hide@EdgeUiHint@@UAGX_N@Z @ 0x10238B50 (-Hide@EdgeUiHint@@UAGX_N@Z.c)
 *     ?OnHintTimer@EdgeUiHint@@AAEXI@Z @ 0x10238C5A (-OnHintTimer@EdgeUiHint@@AAEXI@Z.c)
 *     ?WndProc@EdgeUiHint@@AAEJIIJ@Z @ 0x1023912D (-WndProc@EdgeUiHint@@AAEJIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x102387C2 (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 */

void __userpurge EdgeUiHint::DestroyHint(EdgeUiHint *this@<ecx>, DWM_TIMING_INFO *a2@<esi>, bool a3)
{
  HWND v4; // eax
  HRESULT v5; // esi
  UINT_PTR v6; // [esp-10h] [ebp-18h]
  LPARAM v7; // [esp+0h] [ebp-8h] BYREF

  v4 = (HWND)*((_DWORD *)this + 7);
  if ( v4 )
  {
    if ( a3 )
    {
      DestroyWindow(v4);
      *((_DWORD *)this + 7) = 0;
      HIDWORD(v7) = 0;
      if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>((_DWORD *)this + 2, (int *)&v7 + 1) >= 0 )
      {
        HIDWORD(v6) = HIDWORD(v7);
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)HIDWORD(v7) + 16))(*(_DWORD *)(*(_DWORD *)HIDWORD(v7) + 16));
      }
      LODWORD(v6) = *((_DWORD *)this + 8);
      KillTimer(*((HWND *)this + 7), v6);
      *((_DWORD *)this + 8) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7 + 1);
    }
    else if ( IsWindowVisible(v4) )
    {
      v5 = DwmpBeginTransitionRequest((HWND)5, a2);
      if ( v5 >= 0 )
        v5 = DwmpTransitionWindow(*((_DWORD *)this + 7), (UUID *)0x2010001A);
      ShowWindow(*((HWND *)this + 7), 0);
      if ( v5 < 0 )
        SendMessageW(*((HWND *)this + 7), 0x32Au, 0x400000005uLL, v7);
      else
        DwmpEndTransitionRequest(5u, (MilMatrix3x2D *)v7);
    }
  }
}
