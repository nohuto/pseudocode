/*
 * XREFs of ?_OnFSNotifyAdd@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CDA3E0
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CE50B0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     ?OrderList_Reorder@@YGXPAU_DPA@@@Z @ 0x69C485DA (-OrderList_Reorder@@YGXPAU_DPA@@@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z @ 0x69CD970C (-_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z.c)
 */

void __thiscall CSFToolbar::_OnFSNotifyAdd(CSFToolbar *this, const struct _ITEMID_CHILD *a2, unsigned int a3, int a4)
{
  unsigned __int64 v4; // rdi
  int ButtonFromPidl; // eax
  char *v6; // ecx
  unsigned int v7; // ecx
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // [esp+Ch] [ebp-10h]
  char *pv; // [esp+18h] [ebp-4h]

  v4 = __PAIR64__((unsigned int)a2, (unsigned int)this);
  ButtonFromPidl = CSFToolbar::_GetButtonFromPidl(this, __SPAIR64__((unsigned int)a2, (unsigned int)this), a2, 0, 0, 0);
  v11 = ButtonFromPidl;
  if ( (a3 & 1) == 0 && ButtonFromPidl >= 0 )
    goto LABEL_27;
  if ( HIDWORD(v4) )
  {
    v6 = ILCloneCB((unsigned __int16)*(_WORD *)HIDWORD(v4), (const void *)HIDWORD(v4), SHIDWORD(v4));
    pv = v6;
  }
  else
  {
    v6 = 0;
    pv = 0;
  }
  if ( (a3 & 1) != 0 || !(*(int (__thiscall **)(_DWORD, char *))(*(_DWORD *)v4 + 172))(v4, v6) )
  {
    v7 = a3 & 2;
    if ( (a3 & 2) != 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v4 + 176))(v4);
      v7 = a3 & 2;
      v9 = v8;
    }
    else
    {
      v9 = a4;
    }
    if ( (a3 & 1) == 0 )
    {
      v10 = *(_DWORD *)(v4 + 248);
      if ( (v10 & 0x200) != 0 )
      {
        v9 = *(_DWORD *)(v4 + 176);
        if ( v9 == -1 )
        {
          v9 = 0;
        }
        else if ( (*(_BYTE *)(v4 + 180) & 1) != 0 )
        {
          ++v9;
        }
      }
      else if ( v7 )
      {
        v10 |= 0x400u;
      }
      *(_DWORD *)(v4 + 248) = v10 | 0x110000;
    }
    (*(void (__thiscall **)(_DWORD, char *, unsigned int, int))(*(_DWORD *)v4 + 40))(v4, pv, a3, v9);
    if ( (a3 & 1) == 0 )
      OrderList_Reorder(*(int **)(v4 + 192));
    if ( (*(_DWORD *)(v4 + 248) & 0x200) != 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v4 + 184))(v4, v9, 0);
      *(_DWORD *)(v4 + 248) &= ~0x200u;
    }
  }
  else
  {
    CoTaskMemFree(pv);
  }
  if ( v11 >= 0 )
  {
    HIDWORD(v4) = a2;
LABEL_27:
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 120))(v4, HIDWORD(v4));
  }
}
