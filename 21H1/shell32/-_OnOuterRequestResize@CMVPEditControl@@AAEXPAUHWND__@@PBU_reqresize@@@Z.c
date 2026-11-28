/*
 * XREFs of ?_OnOuterRequestResize@CMVPEditControl@@AAEXPAUHWND__@@PBU_reqresize@@@Z @ 0x69B3D7A0
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B3D71D (-_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsWindowReady@@YGHPAUHWND__@@@Z @ 0x69B39CB4 (-IsWindowReady@@YGHPAUHWND__@@@Z.c)
 */

void __thiscall CMVPEditControl::_OnOuterRequestResize(CMVPEditControl *this, HWND hWnd, const struct _reqresize *a3)
{
  int v4; // ecx
  WPARAM v5; // [esp-8h] [ebp-28h]
  LPARAM v6; // [esp+0h] [ebp-20h]
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  if ( (*((_BYTE *)this + 468) & 0x10) == 0 )
  {
    if ( IsWindowReady(hWnd) )
    {
      GetClientRect(hWnd, &Rect);
      if ( !EqualRect(&Rect, (const RECT *)((char *)&a3->nmhdr.idFrom + 4)) )
      {
        *((_BYTE *)this + 468) |= 0x10u;
        v4 = *((_DWORD *)this + 10);
        *((_DWORD *)this + 109) = HIDWORD(a3->nmhdr.idFrom);
        *((_DWORD *)this + 110) = a3->nmhdr.code;
        *((_DWORD *)this + 111) = *(&a3->nmhdr.code + 1);
        *((_DWORD *)this + 112) = a3->rc.left;
        if ( v4 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 28))(*(_DWORD *)(*(_DWORD *)v4 + 28), v4);
        HIDWORD(v5) = *((_DWORD *)this + 112) - *((_DWORD *)this + 110);
        LODWORD(v5) = *((_DWORD *)this + 111) - *((_DWORD *)this + 109);
        PostMessageW(*((HWND *)this + 53), 0x401u, v5, v6);
        *((_BYTE *)this + 468) &= ~0x10u;
      }
    }
  }
}
