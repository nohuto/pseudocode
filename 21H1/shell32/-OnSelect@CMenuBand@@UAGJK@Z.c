/*
 * XREFs of ?OnSelect@CMenuBand@@UAGJK@Z @ 0x69CD5620
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AAEXK@Z @ 0x69CD5D01 (-_CancelMode@CMenuBand@@AAEXK@Z.c)
 *     ?_OnSelectArrow@CMenuBand@@AAEXH@Z @ 0x69CD67D9 (-_OnSelectArrow@CMenuBand@@AAEXH@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AAEJK@Z @ 0x69CD6A1E (-_SubMenuOnSelect@CMenuBand@@AAEJK@Z.c)
 */

int __userpurge CMenuBand::OnSelect@<eax>(int a1@<ebx>, struct IUnknown *this, unsigned int a3)
{
  IUnknown_vtbl *v3; // edi
  HWND Release; // ebx
  unsigned int v5; // eax
  struct IUnknown *v6; // ecx
  CMenuBand *v7; // ecx
  _BYTE v9[12]; // [esp-8h] [ebp-10h]
  LPARAM v10; // [esp-4h] [ebp-Ch]
  const struct _GUID *v11; // [esp+4h] [ebp-4h]

  if ( a3 <= 1 )
  {
    CMenuBand::_CancelMode((CMenuBand *)&this[-13], a3);
    return 0;
  }
  switch ( a3 )
  {
    case 2u:
      v7 = (CMenuBand *)&this[-13];
      goto LABEL_17;
    case 3u:
      v7 = (CMenuBand *)&this[-13];
      if ( ((int)this[34].__vftable & 0x10000) == 0 )
      {
        CMenuBand::_OnSelectArrow(v7, -1);
        return 0;
      }
LABEL_17:
      CMenuBand::_SubMenuOnSelect((struct IUnknown *)v7, 2u);
      return 0;
    case 4u:
      if ( ((int)this[34].__vftable & 0x10000) != 0 )
        IUnknown_OnSelect(4, (IUnknown *)this[-12].__vftable, this, *(unsigned int *)&v9[8], v11);
      else
        CMenuBand::_OnSelectArrow((CMenuBand *)&this[-13], 1);
      break;
    case 5u:
      v3 = this[19].__vftable;
      if ( v3 )
      {
        *(_DWORD *)&v9[4] = a1;
        Release = (HWND)v3->Release;
        if ( this[8].__vftable )
        {
          *(_DWORD *)v9 = 32769;
          KillTimer(Release, *(UINT_PTR *)v9);
          v3[2].Release = (ULONG (__cdecl *)(IUnknown *__hidden))-1;
          v5 = SendMessageW(Release, 0x419u, (unsigned int)this[10].__vftable, *(LPARAM *)&v9[4]);
          SendMessageW(Release, 0x448u, v5, v10);
        }
        *(_DWORD *)v9 = 32770;
        KillTimer(Release, *(UINT_PTR *)v9);
        IUnknown_OnSelect(
          5,
          (IUnknown *)this[-12].__vftable,
          v6,
          *(unsigned int *)&v9[4],
          *(const struct _GUID **)&v9[8]);
      }
      break;
  }
  return 0;
}
