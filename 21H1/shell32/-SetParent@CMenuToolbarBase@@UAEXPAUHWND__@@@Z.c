/*
 * XREFs of ?SetParent@CMenuToolbarBase@@UAEXPAUHWND__@@@Z @ 0x69CDF590
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuToolbarBase::SetParent(CMenuToolbarBase *this, HWND hWndNewParent)
{
  int v3; // esi
  LPARAM v4; // [esp+0h] [ebp-20h]
  unsigned int v5[4]; // [esp+Ch] [ebp-14h] BYREF

  if ( !hWndNewParent )
  {
    v3 = *(_DWORD *)this;
    memset(v5, 255, sizeof(v5));
    (*(void (__thiscall **)(CMenuToolbarBase *, _DWORD, unsigned int *, _DWORD))(v3 + 88))(this, 0, v5, 0);
LABEL_5:
    if ( !*((_DWORD *)this + 2) )
      return;
    goto LABEL_6;
  }
  if ( !*((_DWORD *)this + 2) )
  {
    (*(void (__thiscall **)(CMenuToolbarBase *, HWND))(*(_DWORD *)this + 96))(this, hWndNewParent);
    goto LABEL_5;
  }
LABEL_6:
  SetParent(*((HWND *)this + 2), hWndNewParent);
  SendMessageW(*((HWND *)this + 2), 0x425u, (unsigned int)hWndNewParent, v4);
}
