/*
 * XREFs of ?_RefreshIcons@CSFToolbar@@IAEXXZ @ 0x69CDAD00
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CDA070 (-_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?_IndexToID@CSFToolbar@@IAEIH@Z @ 0x69CD9C1E (-_IndexToID@CSFToolbar@@IAEIH@Z.c)
 */

void __thiscall CSFToolbar::_RefreshIcons(CSFToolbar *this)
{
  signed int v2; // edi
  struct IBDATA *v3; // eax
  int v4; // eax
  LPARAM v5; // [esp+0h] [ebp-38h]
  LPARAM v6; // [esp+0h] [ebp-38h]
  IBDATA *StackCookie; // [esp+Ch] [ebp-2Ch]
  int StackCookie_4; // [esp+10h] [ebp-28h]
  int v9; // [esp+14h] [ebp-24h] BYREF
  int v10; // [esp+18h] [ebp-20h]
  unsigned int wParam; // [esp+1Ch] [ebp-1Ch]
  int wParam_4; // [esp+20h] [ebp-18h]

  v2 = 0;
  StackCookie_4 = SendMessageW((HWND)*((_DWORD *)this + 41), 0x418u, 0LL, v5);
  if ( StackCookie_4 > 0 )
  {
    do
    {
      v9 = 32;
      v10 = 32;
      wParam = CSFToolbar::_IndexToID(this, v2);
      v3 = CSFToolbar::_IDToPibData(this, wParam, 0);
      StackCookie = v3;
      if ( v3 )
      {
        v4 = (*(int (__thiscall **)(CSFToolbar *, unsigned int, struct IBDATA *, _DWORD))(*(_DWORD *)this + 156))(
               this,
               wParam,
               v3,
               0);
        if ( v4 >= 0 )
        {
          v10 |= 1u;
          wParam_4 = v4;
          SendMessageW(*((HWND *)this + 41), 0x440u, __PAIR64__(&v9, wParam), v6);
        }
        IBDATA::Release(StackCookie);
      }
      ++v2;
    }
    while ( v2 < StackCookie_4 );
  }
}
