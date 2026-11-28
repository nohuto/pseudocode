/*
 * XREFs of ?_ConvertStringToColorProperty@@YGJABU_tagpropertykey@@PAUIPropertyStore@@@Z @ 0x69BE605B
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UAGJPBGPAUIPropertyStore@@H@Z @ 0x69BE52C0 (-InitializePreinstallTile@CApplicationTileInformation@@UAGJPBGPAUIPropertyStore@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     _s_ParseColorFormat@12 @ 0x69D01516 (_s_ParseColorFormat@12.c)
 */

int __fastcall _ConvertStringToColorProperty(unsigned int a1, void *a2)
{
  int v2; // esi
  int v4[5]; // [esp-18h] [ebp-60h] BYREF
  __int16 v5[4]; // [esp+10h] [ebp-38h] BYREF
  int v6; // [esp+18h] [ebp-30h]
  int v7; // [esp+20h] [ebp-28h] BYREF
  unsigned int v8; // [esp+24h] [ebp-24h]
  void *v9; // [esp+28h] [ebp-20h] BYREF
  LPCWCH lpString1; // [esp+2Ch] [ebp-1Ch] BYREF
  int v11; // [esp+30h] [ebp-18h]
  int v12; // [esp+34h] [ebp-14h]
  int v13; // [esp+44h] [ebp-4h]

  v8 = a1;
  v9 = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v13 = 1;
  lpString1 = 0;
  v11 = 0;
  v12 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
  v11 = -1;
  v12 = -1;
  qmemcpy(v4, (const void *)v8, sizeof(v4));
  v2 = 0;
  if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &v9,
         v4[0],
         v4[1],
         v4[2],
         v4[3],
         v4[4],
         (unsigned __int16 **)&lpString1) >= 0 )
  {
    wcslen(lpString1);
    v2 = s_ParseColorFormat(lpString1, (int)&v7);
    if ( v2 >= 0 )
    {
      v5[0] = 19;
      v6 = v7;
      v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, __int16 *))(*(_DWORD *)v9 + 24))(
             *(_DWORD *)(*(_DWORD *)v9 + 24),
             v9,
             v8,
             v5);
    }
  }
  LOBYTE(v13) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
  v13 = 3;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
  return v2;
}
