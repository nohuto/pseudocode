/*
 * XREFs of ?_RefreshInfo@CMenuSFToolbar@@IAEXXZ @ 0x69CE58EF
 * Callers:
 *     ?_OnShowComplete@CMenuSFToolbar@@IAEXXZ @ 0x69CE549F (-_OnShowComplete@CMenuSFToolbar@@IAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     ?_GetInfo@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUtagSMINFO@@@Z @ 0x69CE485D (-_GetInfo@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUtagSMINFO@@@Z.c)
 *     ?_IsSpecialCmd@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4AA4 (-_IsSpecialCmd@CMenuSFToolbar@@IAEHH@Z.c)
 */

void __thiscall CMenuSFToolbar::_RefreshInfo(CMenuSFToolbar *this)
{
  signed int v2; // esi
  int ButtonCmd; // eax
  unsigned int v4; // edx
  CSFToolbar *v5; // ecx
  struct IBDATA *v6; // eax
  IBDATA *v7; // edi
  const struct _ITEMID_CHILD **v8; // eax
  const struct _ITEMID_CHILD *v9; // eax
  LPARAM v10; // [esp+0h] [ebp-28h]
  int v11; // [esp+10h] [ebp-18h]
  tagSMINFO v12; // [esp+14h] [ebp-14h] BYREF

  v2 = 0;
  v11 = SendMessageW((HWND)*((_DWORD *)this + 66), 0x418u, 0LL, v10);
  if ( v11 > 0 )
  {
    do
    {
      ButtonCmd = GetButtonCmd(*((HWND *)this + 41), v2);
      if ( !CMenuSFToolbar::_IsSpecialCmd(this, ButtonCmd) )
      {
        v6 = CSFToolbar::_IDToPibData(v5, v4, 0);
        v7 = v6;
        if ( v6 )
        {
          v8 = (const struct _ITEMID_CHILD **)*((_DWORD *)v6 + 4);
          v12.dwMask = 2;
          if ( v8 )
            v9 = *v8;
          else
            v9 = 0;
          if ( CMenuSFToolbar::_GetInfo(this, v9, &v12) >= 0 )
            *((_DWORD *)v7 + 2) = v12.dwFlags;
          IBDATA::Release(v7);
        }
      }
      ++v2;
    }
    while ( v2 < v11 );
  }
}
