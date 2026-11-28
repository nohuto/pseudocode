/*
 * XREFs of ?_DefWindowProc@CSFToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CD8AC0
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MAEJPAUHWND__@@IIJ@Z @ 0x69CCF930 (-_DefWindowProc@CISFBand@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CE3E70 (-_DefWindowProc@CMenuSFToolbar@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DispatchQueueItem@CTaskLock@@QAE_NXZ @ 0x69CD72E7 (-DispatchQueueItem@CTaskLock@@QAE_NXZ.c)
 */

int __thiscall CSFToolbar::_DefWindowProc(CSFToolbar *this, HWND a2, unsigned int a3, HWND hWnd, UINT uMsg)
{
  _DWORD **v6; // ecx
  int v8; // eax
  WPARAM v9; // [esp+0h] [ebp-18h]
  LPARAM v10; // [esp+8h] [ebp-10h] BYREF
  HWND v11; // [esp+10h] [ebp-8h] BYREF

  v11 = a2;
  if ( a3 < 0x2B )
    return DefSubclassProc(hWnd, uMsg, v9, v10);
  if ( a3 <= 0x2C )
    goto LABEL_16;
  if ( a3 == 275 )
  {
    if ( (*(int (__thiscall **)(char *, HWND))(*((_DWORD *)this - 33) + 84))((char *)this - 132, hWnd) )
      return 1;
    return DefSubclassProc(hWnd, uMsg, v9, v10);
  }
  if ( a3 == 279 || a3 == 287 )
  {
LABEL_16:
    v8 = *((_DWORD *)this + 20);
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, int, unsigned int, HWND, UINT))(*(_DWORD *)v8 + 24))(
        *(_DWORD *)(*(_DWORD *)v8 + 24),
        v8,
        a3,
        hWnd,
        uMsg);
    return DefSubclassProc(hWnd, uMsg, v9, v10);
  }
  if ( a3 != 288 )
  {
    if ( a3 == 1062 )
    {
      while ( CTaskLock::DispatchQueueItem(*((CTaskLock **)this + 22)) )
        ;
      return 1;
    }
    return DefSubclassProc(hWnd, uMsg, v9, v10);
  }
  v11 = 0;
  v6 = (_DWORD **)*((_DWORD *)this + 20);
  if ( v6
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, char *))**v6)(
         **v6,
         v6,
         &_GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
         (char *)&v10 + 4) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, int, HWND, UINT, HWND *))(*(_DWORD *)HIDWORD(v10) + 28))(
      *(_DWORD *)(*(_DWORD *)HIDWORD(v10) + 28),
      HIDWORD(v10),
      288,
      hWnd,
      uMsg,
      &v11);
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(v10) + 8))(
      *(_DWORD *)(*(_DWORD *)HIDWORD(v10) + 8),
      HIDWORD(v10));
  }
  return (int)v11;
}
