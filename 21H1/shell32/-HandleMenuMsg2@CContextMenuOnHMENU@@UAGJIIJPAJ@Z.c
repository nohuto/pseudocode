/*
 * XREFs of ?HandleMenuMsg2@CContextMenuOnHMENU@@UAGJIIJPAJ@Z @ 0x69CB5ED0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsValidID@CContextMenuOnHMENU@@AAEHI@Z @ 0x69CB7161 (-_IsValidID@CContextMenuOnHMENU@@AAEHI@Z.c)
 */

int __stdcall CContextMenuOnHMENU::HandleMenuMsg2(
        CContextMenuOnHMENU *this,
        unsigned int a2,
        unsigned int wParam,
        const void *wParam_4,
        int *a5)
{
  CContextMenuOnHMENU *v5; // edx
  int v6; // ebx
  int v7; // esi
  int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // esi
  int v13; // edx
  unsigned int v14; // esi
  int v15; // edx
  WPARAM v17; // [esp-8h] [ebp-50h]
  WPARAM v18; // [esp-8h] [ebp-50h]
  WPARAM v19; // [esp-8h] [ebp-50h]
  LPARAM v20; // [esp+0h] [ebp-48h]
  _DWORD v21[12]; // [esp+14h] [ebp-34h] BYREF

  v5 = this;
  v6 = 0;
  v7 = 0;
  switch ( a2 )
  {
    case 0x2Bu:
      qmemcpy(v21, wParam_4, sizeof(v21));
      v14 = v21[2] - *((_DWORD *)this + 4);
      if ( CContextMenuOnHMENU::_IsValidID(this, v14) )
      {
        v21[2] = *(_DWORD *)(v15 + 4 * v14 + 16);
        v11 = SendMessageW((HWND)*(_DWORD *)(v15 + 12), 0x2Bu, __PAIR64__(v21, wParam), v20);
        goto LABEL_17;
      }
LABEL_18:
      v7 = 0;
      goto LABEL_19;
    case 0x2Cu:
      qmemcpy(&v21[6], wParam_4, 0x18u);
      v12 = v21[8] - *((_DWORD *)this + 4);
      if ( CContextMenuOnHMENU::_IsValidID(this, v12) )
      {
        v21[8] = *(_DWORD *)(v13 + 4 * v12 + 16);
        v11 = SendMessageW((HWND)*(_DWORD *)(v13 + 12), 0x2Cu, __PAIR64__(&v21[6], wParam), v20);
        goto LABEL_17;
      }
      goto LABEL_18;
    case 0x117u:
      HIDWORD(v19) = wParam_4;
      LODWORD(v19) = *((_DWORD *)this + 2);
      v11 = SendMessageW((HWND)*((_DWORD *)this + 3), 0x117u, v19, v20);
      goto LABEL_17;
    case 0x11Fu:
      LOWORD(v8) = wParam;
      v9 = HIWORD(wParam);
      if ( (wParam & 0x100000) != 0 )
      {
LABEL_11:
        HIDWORD(v18) = *((_DWORD *)v5 + 2);
        LODWORD(v18) = (unsigned __int16)v8 | ((unsigned __int16)v9 << 16);
        v11 = SendMessageW((HWND)*((_DWORD *)v5 + 3), 0x11Fu, v18, v20);
LABEL_17:
        v7 = v11;
        break;
      }
      v10 = (unsigned __int16)wParam - *((_DWORD *)this + 4);
      if ( CContextMenuOnHMENU::_IsValidID(this, v10) )
      {
        v8 = *((_DWORD *)v5 + v10 + 4);
        LOWORD(v9) = HIWORD(wParam);
        goto LABEL_11;
      }
LABEL_19:
      v6 = -2147024809;
      break;
    case 0x120u:
      HIDWORD(v17) = *((_DWORD *)this + 2);
      LODWORD(v17) = wParam;
      v7 = DefWindowProcW((HWND)*((_DWORD *)this + 3), 0x120u, v17, v20);
      v6 = v7 == 0;
      break;
    default:
      v6 = -2147467259;
      break;
  }
  if ( a5 )
    *a5 = v7;
  return v6;
}
