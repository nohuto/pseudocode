/*
 * XREFs of ?v_SendMenuNotification@CMenuStaticToolbar@@UAEXIH@Z @ 0x69CE8110
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z @ 0x698CF929 (-CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IAEPAVCMenuStaticData@1@H@Z @ 0x69CE74FD (-_IDToData@CMenuStaticToolbar@@IAEPAVCMenuStaticData@1@H@Z.c)
 */

void __thiscall CMenuStaticToolbar::v_SendMenuNotification(CMenuStaticToolbar *this, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // esi
  struct CMenuStaticToolbar::CMenuStaticData *v5; // eax
  int v6; // eax
  int v7; // eax
  LPARAM v8; // [esp+0h] [ebp-Ch]

  v3 = 0;
  if ( CMenuStaticToolbar::CallCB(this, a2, 0xBu, a3, 0) == 1 )
  {
    v5 = CMenuStaticToolbar::_IDToData(this, a2);
    if ( v5 )
      v6 = *((_DWORD *)v5 + 1);
    else
      LOBYTE(v6) = 0;
    v7 = (v6 & 8) != 0 ? 16 : -1;
    if ( !a3 )
    {
      v3 = *((_DWORD *)this + 57);
      LOWORD(v7) = 128;
    }
    PostMessageW(
      *(HWND *)(*(_DWORD *)(*((_DWORD *)this + 5) + 152) + 20),
      0x11Fu,
      __PAIR64__(v3, (unsigned __int16)a2 | ((unsigned __int16)v7 << 16)),
      v8);
  }
}
