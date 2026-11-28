/*
 * XREFs of ?GetIconLocation@CPropertyThumbnailHandler@@UAGJIPAGIPAHPAI@Z @ 0x69BE1CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CalculateHashKey@@YG_K_KPBEI@Z @ 0x69922B04 (-CalculateHashKey@@YG_K_KPBEI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CPropertyThumbnailHandler::GetIconLocation(
        CPropertyThumbnailHandler *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  HRESULT v6; // esi
  int v7; // esi
  int (__thiscall *v8)(_DWORD, int, const PROPERTYKEY *, const unsigned __int16 **); // edi
  unsigned int v9; // edx
  unsigned int v10; // eax
  int v11; // edx
  size_t v13; // [esp-4h] [ebp-254h]
  unsigned int v14; // [esp+0h] [ebp-250h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-24Ch]
  SHSTOCKICONINFO psii; // [esp+1Ch] [ebp-234h] BYREF
  const unsigned __int16 *v17; // [esp+234h] [ebp-1Ch] BYREF
  int v18; // [esp+238h] [ebp-18h]
  int v19; // [esp+23Ch] [ebp-14h]
  int v20; // [esp+24Ch] [ebp-4h]

  if ( (a2 & 0x20) != 0 )
    return -2147483638;
  if ( (a2 & 0x40) != 0 )
  {
    LODWORD(v13) = 532;
    psii.cbSize = 536;
    memset(&psii.hIcon, 0, v13);
    v6 = SHGetStockIconInfo(SIID_DOCNOASSOC, 0, &psii);
    if ( v6 >= 0 )
    {
      *a5 = psii.iIcon;
      return StringCchCopyW(a4, (char *)a3, psii.szPath, v14, v15);
    }
  }
  else
  {
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v7 = *((_DWORD *)this + 3);
    v8 = *(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, const unsigned __int16 **))(*(_DWORD *)v7 + 68);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
    v18 = -1;
    v19 = -1;
    v6 = v8(v8, v7, &PKEY_ImageParsingName, &v17);
    if ( v6 < 0 )
      goto LABEL_12;
    v9 = wcslen(v17);
    if ( v9 < 0x11 )
      goto LABEL_12;
    v10 = CalculateHashKey(
            2 * v9,
            (int)v17,
            0x95E729BA2C37FD21uLL,
            (const unsigned __int8 *)HIDWORD(v13),
            (unsigned int)v15);
    if ( __o__ui64tow_s(v10, v11, a3, a4, 16) )
      v6 = -2147467259;
    if ( v6 < 0 )
    {
LABEL_12:
      v6 = -2147467263;
    }
    else
    {
      *a5 = 0;
      *a6 = 10;
    }
    v20 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  }
  return v6;
}
