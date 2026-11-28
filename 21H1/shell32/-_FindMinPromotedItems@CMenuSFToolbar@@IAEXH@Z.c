/*
 * XREFs of ?_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z @ 0x69CE41C4
 * Callers:
 *     ?_OnShowComplete@CMenuSFToolbar@@IAEXXZ @ 0x69CE549F (-_OnShowComplete@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MAEJXZ @ 0x69CE5C80 (-_SaveOrderStream@CMenuSFToolbar@@MAEJXZ.c)
 * Callees:
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?_IsSpecialCmd@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4AA4 (-_IsSpecialCmd@CMenuSFToolbar@@IAEHH@Z.c)
 */

void __thiscall CMenuSFToolbar::_FindMinPromotedItems(HWND *this, int a2)
{
  HWND *v2; // ebx
  signed int v3; // esi
  int ButtonCmd; // eax
  unsigned int v5; // edx
  CSFToolbar *v6; // ecx
  struct IBDATA *v7; // eax
  IBDATA *v8; // edi
  int v9; // eax
  int v10; // ebx
  const struct _ITEMID_CHILD *v11; // eax
  LPARAM v12; // [esp+0h] [ebp-14h]
  int v13; // [esp+Ch] [ebp-8h]

  v2 = this;
  v3 = 0;
  v13 = SendMessageW(this[66], 0x418u, 0LL, v12);
  if ( v13 > 0 )
  {
    do
    {
      ButtonCmd = GetButtonCmd(v2[41], v3);
      if ( !CMenuSFToolbar::_IsSpecialCmd((CMenuSFToolbar *)v2, ButtonCmd) )
      {
        v7 = CSFToolbar::_IDToPibData(v6, v5, 0);
        v8 = v7;
        if ( v7 )
        {
          v9 = *((_DWORD *)v7 + 4);
          v10 = *((_DWORD *)v8 + 2);
          if ( a2 )
          {
            *(_DWORD *)(v9 + 12) = v10;
          }
          else
          {
            if ( (*(_DWORD *)(v9 + 12) & 0x400) != 0 )
            {
              v10 |= 0x400u;
            }
            else if ( (v10 & 8) == 0 )
            {
              if ( v9 )
                v11 = *(const struct _ITEMID_CHILD **)v9;
              else
                v11 = 0;
              CMenuSFToolbar::CallCB((CMenuSFToolbar *)this, v11, 0x12u, 0, 0);
              v10 &= ~0x400u;
            }
            *((_DWORD *)v8 + 2) = v10;
          }
          IBDATA::Release(v8);
          v2 = this;
        }
      }
      ++v3;
    }
    while ( v3 < v13 );
  }
}
