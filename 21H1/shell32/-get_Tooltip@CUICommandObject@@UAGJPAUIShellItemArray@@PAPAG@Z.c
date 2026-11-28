/*
 * XREFs of ?get_Tooltip@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A9F670
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetString@CUICommandObject@@AAEJPBGKPAPAGKHW4SHSTOCKICONID@@@Z @ 0x69A9D99B (-_GetString@CUICommandObject@@AAEJPBGKPAPAGKHW4SHSTOCKICONID@@@Z.c)
 */

HRESULT __stdcall CUICommandObject::get_Tooltip(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  HRESULT result; // eax
  unsigned int v4; // edi
  const unsigned __int16 *v5; // eax
  CUICommandObject *v6; // ecx
  unsigned int v7; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  result = (*(int (__thiscall **)(char *, struct IShellItemArray *, unsigned int *))(*((_DWORD *)this - 2) + 36))(
             (char *)this - 8,
             a2,
             &v7);
  if ( result >= 0 )
  {
    v4 = v7;
    v5 = (const unsigned __int16 *)(*(int (__thiscall **)(char *, int))(*((_DWORD *)this - 2) + 24))(
                                     (char *)this - 8,
                                     2);
    return CUICommandObject::_GetString(v6, v5, v4, a3, 0x400u, 0, SIID_DOCNOASSOC);
  }
  return result;
}
