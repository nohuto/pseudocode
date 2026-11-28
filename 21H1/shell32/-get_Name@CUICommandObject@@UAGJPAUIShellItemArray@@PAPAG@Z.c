/*
 * XREFs of ?get_Name@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A9F520
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetSelectionState@CUICommandObject@@AAE?AW4SELECTED_STATE@@PAUIShellItemArray@@@Z @ 0x69A9D944 (-_GetSelectionState@CUICommandObject@@AAE-AW4SELECTED_STATE@@PAUIShellItemArray@@@Z.c)
 *     ?_GetString@CUICommandObject@@AAEJPBGKPAPAGKHW4SHSTOCKICONID@@@Z @ 0x69A9D99B (-_GetString@CUICommandObject@@AAEJPBGKPAPAGKHW4SHSTOCKICONID@@@Z.c)
 *     ?_GetTitleResIDs@CUICommandObject@@AAEJPAUIShellItemArray@@@Z @ 0x69A9DC08 (-_GetTitleResIDs@CUICommandObject@@AAEJPAUIShellItemArray@@@Z.c)
 */

HRESULT __stdcall CUICommandObject::get_Name(CUICommandObject *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  HRESULT result; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ecx
  const unsigned __int16 *v8; // eax
  CUICommandObject *v9; // ecx
  unsigned int v10; // [esp-14h] [ebp-20h]

  *a3 = 0;
  result = CUICommandObject::_GetTitleResIDs((CUICommandObject *)((char *)this - 8), a2);
  if ( result >= 0 )
  {
    v4 = CUICommandObject::_GetSelectionState((CUICommandObject *)((char *)this - 8), a2) - 2;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 != 1 )
            return -2147467263;
          v7 = *((_DWORD *)this + 6);
        }
        else
        {
          v7 = *((_DWORD *)this + 5);
        }
      }
      else
      {
        v7 = *((_DWORD *)this + 4);
      }
    }
    else
    {
      v7 = *((_DWORD *)this + 3);
    }
    if ( v7 )
    {
      v10 = v7;
      v8 = (const unsigned __int16 *)(*(int (__thiscall **)(char *, _DWORD))(*((_DWORD *)this - 2) + 24))(
                                       (char *)this - 8,
                                       0);
      return CUICommandObject::_GetString(v9, v8, v10, a3, 0x104u, 0, SIID_DOCNOASSOC);
    }
    return -2147467263;
  }
  return result;
}
