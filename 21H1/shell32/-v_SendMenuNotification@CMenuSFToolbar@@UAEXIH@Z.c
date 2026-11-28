/*
 * XREFs of ?v_SendMenuNotification@CMenuSFToolbar@@UAEXIH@Z @ 0x69CE6EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 */

void __thiscall CMenuSFToolbar::v_SendMenuNotification(CMenuSFToolbar *this, unsigned int a2, int a3)
{
  int v3; // eax
  int v4; // eax
  CMenuSFToolbar *v5; // edi
  struct IBDATA *v6; // eax
  IBDATA *v7; // esi
  const struct _ITEMID_CHILD **v8; // ecx
  const struct _ITEMID_CHILD *v9; // ecx
  LPARAM v10; // [esp+0h] [ebp-8h]

  if ( a3 )
  {
    v3 = *((_DWORD *)this + 5);
    if ( v3 )
    {
      v4 = *(_DWORD *)(v3 + 152);
      if ( v4 )
        PostMessageW(*(HWND *)(v4 + 20), 0x11Fu, 0xFFFF0000uLL, v10);
    }
  }
  else
  {
    v5 = (CMenuSFToolbar *)((char *)this - 256);
    v6 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 256), a2, 0);
    v7 = v6;
    if ( v6 )
    {
      v8 = (const struct _ITEMID_CHILD **)*((_DWORD *)v6 + 4);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      if ( v9 )
        CMenuSFToolbar::CallCB(v5, v9, 0xAu, 0, 0);
      IBDATA::Release(v7);
    }
  }
}
