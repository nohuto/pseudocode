/*
 * XREFs of ?_GetMediaTypeFlags@@YGJPAUIPropertyBag@@PAW4WALK_CB_FLAGS@@@Z @ 0x69A9D588
 * Callers:
 *     ?Execute@CPlayExecute@@UAGJXZ @ 0x69A98640 (-Execute@CPlayExecute@@UAGJXZ.c)
 *     ?GetState@CPlayCommandState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A99020 (-GetState@CPlayCommandState@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall _GetMediaTypeFlags(IPropertyBag *a1, DWORD *a2)
{
  HRESULT result; // eax
  DWORD value; // [esp+4h] [ebp-8h] BYREF

  *a2 = 0;
  result = PSPropertyBag_ReadDWORD(a1, L"MediaTypeFlags", &value);
  if ( result >= 0 )
    *a2 = value;
  return result;
}
