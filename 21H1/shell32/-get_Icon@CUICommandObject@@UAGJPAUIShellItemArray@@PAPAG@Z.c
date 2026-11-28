/*
 * XREFs of ?get_Icon@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A9F470
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetString@CUICommandObject@@AAEJPBGKPAPAGKHW4SHSTOCKICONID@@@Z @ 0x69A9D99B (-_GetString@CUICommandObject@@AAEJPBGKPAPAGKHW4SHSTOCKICONID@@@Z.c)
 */

HRESULT __stdcall CUICommandObject::get_Icon(CUICommandObject *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  HRESULT result; // eax
  unsigned int v4; // ebx
  enum SHSTOCKICONID v5; // edi
  const unsigned __int16 *v6; // eax
  CUICommandObject *v7; // ecx
  unsigned int v8; // [esp+10h] [ebp-Ch] BYREF
  enum SHSTOCKICONID v9; // [esp+14h] [ebp-8h] BYREF

  *a3 = 0;
  result = (*(int (__thiscall **)(char *, struct IShellItemArray *, unsigned int *, enum SHSTOCKICONID *))(*((_DWORD *)this - 2) + 32))(
             (char *)this - 8,
             a2,
             &v8,
             &v9);
  if ( result >= 0 )
  {
    v4 = v8;
    v5 = v9;
    v6 = (const unsigned __int16 *)(*(int (__thiscall **)(char *, int))(*((_DWORD *)this - 2) + 24))(
                                     (char *)this - 8,
                                     1);
    return CUICommandObject::_GetString(v7, v6, v4, a3, 0, 1, v5);
  }
  return result;
}
