/*
 * XREFs of ?UpdatePromptCountInternal@CAssocHandler@@AAEJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PBG@Z @ 0x69ABA9AA
 * Callers:
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UAGJXZ @ 0x69ABA6E0 (-TryRegisterApplicationAssoc@CAssocHandler@@UAGJXZ.c)
 *     ?UpdatePromptCount@CAssocHandler@@UAGJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x69ABA8E0 (-UpdatePromptCount@CAssocHandler@@UAGJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x69ABB68F (-s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CGJPBG0PAKPAPAUHKEY__@@PAGK@Z @ 0x69ABB8D7 (-s_GetPromptCountAndKey@CAssocHandler@@CGJPBG0PAKPAPAUHKEY__@@PAGK@Z.c)
 *     ?IsBrowserExtension@@YG_NPBG@Z @ 0x69CC406D (-IsBrowserExtension@@YG_NPBG@Z.c)
 */

LSTATUS __thiscall CAssocHandler::UpdatePromptCountInternal(int this, int a2, HKEY *a3)
{
  LSTATUS PromptCountAndKey; // edi
  unsigned __int16 *v5; // esi
  int (__thiscall *v6)(_DWORD, int, unsigned int *); // edi
  int v7; // ecx
  unsigned int i; // esi
  int v9; // ecx
  unsigned __int16 *v11; // [esp+0h] [ebp-244h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-244h]
  unsigned int v13; // [esp+4h] [ebp-240h]
  unsigned int v14; // [esp+4h] [ebp-240h]
  unsigned __int16 *v15; // [esp+10h] [ebp-234h] BYREF
  LSTATUS v16; // [esp+14h] [ebp-230h]
  HKEY hKey; // [esp+18h] [ebp-22Ch] BYREF
  char v18; // [esp+1Fh] [ebp-225h]
  unsigned int v19; // [esp+20h] [ebp-224h] BYREF
  int v20; // [esp+24h] [ebp-220h]
  int v21; // [esp+28h] [ebp-21Ch]
  HKEY__ ValueName; // [esp+2Ch] [ebp-218h] BYREF
  int v23; // [esp+240h] [ebp-4h]

  v18 = 0;
  PromptCountAndKey = CAssocHandler::s_GetPromptCountAndKey(
                        (const unsigned __int16 *)&v15,
                        (const unsigned __int16 *)&hKey,
                        (unsigned int *)&ValueName,
                        a3,
                        v11,
                        v13);
  v16 = PromptCountAndKey;
  if ( PromptCountAndKey < 0 )
    return PromptCountAndKey;
  v5 = v15;
  *(_BYTE *)(this + 136) = 1;
  if ( v5 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
LABEL_8:
        PromptCountAndKey = SHRegSetDWORD(0, hKey, (const WCHAR *)&ValueName, v5, v12, v14);
        v16 = PromptCountAndKey;
        goto LABEL_9;
      }
    }
    else
    {
      v18 = 1;
    }
    v5 = 0;
    goto LABEL_8;
  }
LABEL_9:
  if ( PromptCountAndKey >= 0 && !v5 )
    *(_BYTE *)(this + 137) = 0;
  RegCloseKey(hKey);
  if ( PromptCountAndKey >= 0 && v18 )
  {
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v23 = 0;
    v6 = *(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)(this + 8) + 16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
    v20 = -1;
    v21 = -1;
    if ( v6(v6, this + 8, &v19) >= 0 )
    {
      CAssocHandler::s_AdjustPromptCount(*(_DWORD *)(this + 48), v19, v7, 4096);
      if ( IsBrowserExtension(v12) )
      {
        for ( i = 0; i < 2; ++i )
        {
          if ( CompareStringOrdinal(*(LPCWCH *)(this + 48), -1, (&c_rgszBrowserExts)[i], -1, 1) != 2 )
            CAssocHandler::s_AdjustPromptCount((&c_rgszBrowserExts)[i], v19, v9, 0);
        }
      }
    }
    v23 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
    return v16;
  }
  return PromptCountAndKey;
}
