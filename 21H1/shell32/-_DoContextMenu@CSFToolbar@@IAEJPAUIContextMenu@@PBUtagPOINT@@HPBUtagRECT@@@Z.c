/*
 * XREFs of ?_DoContextMenu@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HPBUtagRECT@@@Z @ 0x69CD8D69
 * Callers:
 *     ?_OnContextMenu@CSFToolbar@@MAEJIJ@Z @ 0x69CD9D50 (-_OnContextMenu@CSFToolbar@@MAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetICIKeyModifiers@@YGXPAK@Z @ 0x69A45669 (-SetICIKeyModifiers@@YGXPAK@Z.c)
 *     ?_HandleSpecialCommand@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HH@Z @ 0x69CD9ABD (-_HandleSpecialCommand@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HH@Z.c)
 */

int __thiscall CSFToolbar::_DoContextMenu(
        HWND *this,
        struct IContextMenu *a2,
        const struct tagPOINT *a3,
        int a4,
        const struct tagRECT *a5)
{
  int v6; // ebx
  HWND v7; // eax
  HMENU v8; // ecx
  CSFToolbar *v9; // esi
  HWND v10; // eax
  int v11; // edi
  HWND v12; // eax
  int v13; // edi
  HWND v14; // eax
  _BYTE v16[12]; // [esp-4h] [ebp-64h]
  HMENU hMenu; // [esp+Ch] [ebp-54h]
  unsigned int v19; // [esp+1Ch] [ebp-44h] BYREF
  _DWORD v20[8]; // [esp+20h] [ebp-40h] BYREF
  _DWORD v21[5]; // [esp+40h] [ebp-20h] BYREF
  int v22; // [esp+54h] [ebp-Ch] BYREF
  ULONG_PTR Cookie; // [esp+58h] [ebp-8h] BYREF

  v6 = 0;
  LODWORD(Cookie) = a5;
  v7 = *this;
  v22 = 1;
  v8 = (HMENU)(*((int (__stdcall **)(struct IContextMenu *, bool, int *))v7 + 33))(a2, a4 == -1, &v22);
  hMenu = v8;
  if ( v8 )
  {
    v9 = (CSFToolbar *)this;
    v10 = this[42];
    if ( v10 )
    {
      SendMessageW(v10, 0x401u, 0LL, *(LPARAM *)&v16[4]);
      v8 = hMenu;
    }
    if ( (_DWORD)Cookie )
    {
      v21[0] = 20;
      v21[1] = *(_DWORD *)Cookie;
      v21[2] = *(_DWORD *)(Cookie + 4);
      v21[3] = *(_DWORD *)(Cookie + 8);
      v21[4] = *(_DWORD *)(Cookie + 12);
      v9 = (CSFToolbar *)this;
    }
    v11 = TrackPopupMenuEx(v8, 0x102u, a3->x, a3->y, *((HWND *)v9 + 41), (_DWORD)Cookie != 0 ? (LPTPMPARAMS)v21 : 0);
    v12 = (HWND)*((_DWORD *)v9 + 42);
    if ( v12 )
      SendMessageW(v12, 0x401u, 1uLL, *(LPARAM *)&v16[4]);
    if ( v11 )
    {
      LODWORD(Cookie) = 0;
      ActivateActCtx(0, &Cookie);
      if ( v11 >= v22 )
      {
        v13 = v11 - v22;
        if ( a4 == -1 || CSFToolbar::_HandleSpecialCommand(v9, a2, a3, a4, v13) )
        {
          v14 = (HWND)(*(int (__thiscall **)(HWND *))(*(_DWORD *)v9 + 152))(this);
          this[61] = v14;
          SetWindowPos(v14, 0, a3->x, a3->y, 0, 0, 0x15u);
          v20[1] = this[61];
          v19 = 36;
          v20[0] = 0;
          v20[2] = (unsigned __int16)v13;
          v20[3] = 0;
          v20[4] = 0;
          v20[5] = 1;
          v20[6] = 0;
          v20[7] = 0;
          SetICIKeyModifiers(v20);
          ((void (__thiscall *)(HRESULT (__stdcall *)(IContextMenu *, CMINVOKECOMMANDINFO *), struct IContextMenu *, unsigned int *))a2->lpVtbl->InvokeCommand)(
            a2->lpVtbl->InvokeCommand,
            a2,
            &v19);
        }
      }
      else
      {
        (*(void (__thiscall **)(HWND *, int))(*(_DWORD *)v9 + 136))(this, v11);
      }
      if ( (_DWORD)Cookie )
      {
        *(_DWORD *)v16 = Cookie;
        DeactivateActCtx(0, *(ULONG_PTR *)v16);
      }
    }
    v6 = 1;
    DestroyMenu(hMenu);
  }
  return v6;
}
