/*
 * XREFs of ?_GetInfoTipText@CListViewHost@@AAEJPAUIItem@@PBGPAPAG@Z @ 0x69C04DBA
 * Callers:
 *     ?_OnGetInfoTip@CListViewHost@@AAEXPAUtagNMLVGETINFOTIPW@@@Z @ 0x69C05A4A (-_OnGetInfoTip@CListViewHost@@AAEXPAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_OnInfoTipReady@CListViewHost@@AAEXPAUIItem@@PBG@Z @ 0x69C05B6E (-_OnInfoTipReady@CListViewHost@@AAEXPAUIItem@@PBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _IItem_GetProperty@12 @ 0x69CB5128 (_IItem_GetProperty@12.c)
 */

HRESULT __thiscall CListViewHost::_GetInfoTipText(
        CListViewHost *this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned __int16 **v4; // ebx
  HRESULT Property; // edi
  int v6; // ecx
  unsigned int v7; // ebx
  int v8; // esi
  WCHAR *v9; // ebx
  PWSTR v10; // eax
  WCHAR *v11; // esi
  PWSTR v12; // eax
  PWSTR v13; // eax
  PWSTR v14; // eax
  unsigned int v16; // [esp+0h] [ebp-44h]
  unsigned int v17; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v18; // [esp+4h] [ebp-40h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-40h]
  PROPVARIANT propvar; // [esp+10h] [ebp-34h] BYREF
  unsigned __int16 **v21; // [esp+24h] [ebp-20h]
  LPVOID pv; // [esp+28h] [ebp-1Ch] BYREF
  PWSTR ppszOut; // [esp+2Ch] [ebp-18h] BYREF
  int v24; // [esp+40h] [ebp-4h]

  v4 = a4;
  v21 = a4;
  *a4 = 0;
  v24 = 0;
  ppszOut = 0;
  Property = IItem_GetProperty(a2, &propvar);
  if ( Property >= 0 )
  {
    Property = PropVariantToStringAlloc(&propvar, &ppszOut);
    PropVariantClear(&propvar);
    if ( Property >= 0 )
    {
      if ( a3 )
      {
        pv = 0;
        LOBYTE(v24) = 1;
        v6 = wcslen(a3);
        v7 = v6 + wcslen(ppszOut) + 1;
        Property = _AllocStringWorker<CTCoAllocPolicy>(a3, v7, v6, (char **)&pv);
        if ( Property < 0 )
        {
          v9 = (WCHAR *)pv;
        }
        else
        {
          v8 = v7 + 1;
          v9 = (WCHAR *)pv;
          Property = StringCchCatW(v8, pv, L"\n", v16, v18);
          if ( Property >= 0 )
          {
            Property = StringCchCatW(v8, v9, ppszOut, v17, v19);
            if ( Property >= 0 )
            {
              v10 = ppszOut;
              ppszOut = 0;
              CoTaskMemFree(v10);
              v11 = v9;
              v9 = 0;
              pv = 0;
              v12 = ppszOut;
              ppszOut = 0;
              CoTaskMemFree(v12);
              ppszOut = v11;
            }
          }
        }
        LOBYTE(v24) = 4;
        pv = 0;
        CoTaskMemFree(v9);
        v4 = v21;
        LOBYTE(v24) = 0;
      }
      if ( Property >= 0 )
      {
        v13 = ppszOut;
        ppszOut = 0;
        *v4 = v13;
      }
    }
  }
  v24 = 7;
  v14 = ppszOut;
  ppszOut = 0;
  CoTaskMemFree(v14);
  return Property;
}
