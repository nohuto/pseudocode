/*
 * XREFs of ?_CheckSeparators@CMenuStaticToolbar@@IAEXXZ @ 0x69CE73B2
 * Callers:
 *     ?GetSize@CMenuStaticToolbar@@UAEXPAUtagSIZE@@@Z @ 0x69CE7120 (-GetSize@CMenuStaticToolbar@@UAEXPAUtagSIZE@@@Z.c)
 * Callees:
 *     ?_Insert@CMenuStaticToolbar@@IAEXHPAUtagMENUITEMINFOW@@@Z @ 0x698CF7D1 (-_Insert@CMenuStaticToolbar@@IAEXHPAUtagMENUITEMINFOW@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CMenuStaticToolbar::_CheckSeparators(CMenuStaticToolbar *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // eax
  _BYTE v5[12]; // [esp-4h] [ebp-44h]
  LPARAM v6; // [esp+0h] [ebp-40h]
  _DWORD v7[2]; // [esp+10h] [ebp-30h] BYREF
  int v8; // [esp+18h] [ebp-28h]

  v2 = *((_DWORD *)this + 61);
  if ( (v2 & 1) != 0 )
  {
    if ( (*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 5) + 120) + 84) & 0x10000) != 0 )
    {
      if ( (v2 & 4) != 0 )
        goto LABEL_8;
      SendMessageW(*((HWND *)this + 2), 0x416u, 0LL, *(LPARAM *)&v5[4]);
      *((_DWORD *)this + 61) |= 4u;
    }
    else
    {
      if ( (v2 & 4) == 0 )
        goto LABEL_8;
      *(_DWORD *)v5 = 48;
      memset(v7, 0, *(size_t *)v5);
      v7[0] = 48;
      v8 = 2048;
      CMenuStaticToolbar::_Insert(this, 0, (struct tagMENUITEMINFOW *)v7);
      *((_DWORD *)this + 61) &= ~4u;
    }
    v2 = *((_DWORD *)this + 61);
  }
LABEL_8:
  if ( (v2 & 2) != 0 )
  {
    v3 = v2 & 8;
    if ( (*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 5) + 124) + 84) & 0x10000) != 0 )
    {
      if ( !v3 )
      {
        v4 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x418u, 0LL, *(LPARAM *)&v5[4]);
        SendMessageW(*((HWND *)this + 2), 0x416u, (unsigned int)(v4 - 1), v6);
        *((_DWORD *)this + 61) |= 8u;
      }
    }
    else if ( v3 )
    {
      *(_DWORD *)v5 = 48;
      memset(v7, 0, *(size_t *)v5);
      v7[0] = 48;
      v8 = 1;
      CMenuStaticToolbar::_Insert(this, 0xFFFFFFFF, (struct tagMENUITEMINFOW *)v7);
      *((_DWORD *)this + 61) &= ~8u;
    }
  }
}
