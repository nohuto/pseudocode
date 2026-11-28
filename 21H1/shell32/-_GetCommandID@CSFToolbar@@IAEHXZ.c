/*
 * XREFs of ?_GetCommandID@CSFToolbar@@IAEHXZ @ 0x69CD97F9
 * Callers:
 *     ?_AddOrderItemTB@CSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z @ 0x69CD84F0 (-_AddOrderItemTB@CSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CSFToolbar::_GetCommandID(CSFToolbar *this)
{
  int v2; // edi
  int v3; // edx
  int v4; // ebx
  int v5; // eax
  int v6; // ecx
  HWND v8; // [esp-10h] [ebp-40h]
  LPARAM v9; // [esp+0h] [ebp-30h]
  _DWORD v10[8]; // [esp+Ch] [ebp-24h] BYREF

  v2 = -1;
  if ( (*((_BYTE *)this + 248) & 0x10) != 0 )
  {
    v3 = *((_DWORD *)this + 56);
    v4 = 0;
    while ( 1 )
    {
      v10[1] = 0;
      v8 = (HWND)*((_DWORD *)this + 41);
      v10[0] = 32;
      v5 = SendMessageW(v8, 0x43Fu, __PAIR64__(v10, v3), v9);
      v6 = *((_DWORD *)this + 56);
      *((_DWORD *)this + 56) = v6 + 1;
      if ( v5 != -1 )
        break;
      v3 = (v6 + 1) % 0xFFFF;
      ++v4;
      *((_DWORD *)this + 56) = v3;
      if ( v4 > 0xFFFF )
        goto LABEL_8;
    }
    v2 = v6;
  }
  else
  {
    v2 = *((_DWORD *)this + 56);
    *((_DWORD *)this + 56) = v2 + 1;
  }
LABEL_8:
  if ( *((int *)this + 56) > 0xFFFF )
  {
    *((_DWORD *)this + 56) = 0;
    *((_DWORD *)this + 62) |= 0x10u;
  }
  return v2;
}
