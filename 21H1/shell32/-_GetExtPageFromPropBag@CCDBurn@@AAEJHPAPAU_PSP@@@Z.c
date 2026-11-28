/*
 * XREFs of ?_GetExtPageFromPropBag@CCDBurn@@AAEJHPAPAU_PSP@@@Z @ 0x69A3049E
 * Callers:
 *     ?GetNextPage@CCDBurn@@UAGJPAPAU_PSP@@@Z @ 0x69A29B70 (-GetNextPage@CCDBurn@@UAGJPAPAU_PSP@@@Z.c)
 *     ?GetPreviousPage@CCDBurn@@UAGJPAPAU_PSP@@@Z @ 0x69A29BE0 (-GetPreviousPage@CCDBurn@@UAGJPAPAU_PSP@@@Z.c)
 *     ?_SetExtPageFromPropBag@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A3360E (-_SetExtPageFromPropBag@CCDBurn@@AAEXPAUHWND__@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetExtPage@CCDBurn@@AAEJHHPAPAU_PSP@@@Z @ 0x69A30449 (-_GetExtPage@CCDBurn@@AAEJHHPAPAU_PSP@@@Z.c)
 */

HRESULT __thiscall CCDBurn::_GetExtPageFromPropBag(CCDBurn *this, int a2, struct _PSP **a3)
{
  BOOL v4; // esi
  struct _PSP *v5; // eax
  HRESULT result; // eax
  BOOL v7; // [esp+Ch] [ebp-14h] BYREF
  HRESULT v8; // [esp+10h] [ebp-10h]
  DWORD v9; // [esp+14h] [ebp-Ch] BYREF
  DWORD value; // [esp+18h] [ebp-8h] BYREF

  v4 = 0;
  *a3 = 0;
  if ( PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 152), L"ExtensionCompletionState", &value) >= 0 )
  {
    if ( (value & 2) != 0 )
    {
      v5 = (struct _PSP *)*((_DWORD *)this + 185);
    }
    else
    {
      if ( (value & 1) == 0 )
        goto LABEL_7;
      v5 = (struct _PSP *)*((_DWORD *)this + 177);
    }
    *a3 = v5;
  }
LABEL_7:
  if ( *a3 )
    return 0;
  result = PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 152), L"CurrentExt", &v9);
  v8 = result;
  if ( result >= 0 )
  {
    if ( (signed int)v9 <= **((_DWORD **)this + 174) )
    {
      if ( v9 )
      {
        return CCDBurn::_GetExtPage((HDPA *)this, v9, a2, a3);
      }
      else
      {
        if ( PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 152), L"Erase", &v7) >= 0 )
          v4 = v7;
        *a3 = *(struct _PSP **)((char *)this + (v4 ? 0x10 : 0) + 704);
        return v8;
      }
    }
    else
    {
      *a3 = (struct _PSP *)*((_DWORD *)this + 177);
    }
  }
  return result;
}
