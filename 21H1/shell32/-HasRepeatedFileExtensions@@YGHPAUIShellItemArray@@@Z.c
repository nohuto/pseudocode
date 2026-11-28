/*
 * XREFs of ?HasRepeatedFileExtensions@@YGHPAUIShellItemArray@@@Z @ 0x69A404B3
 * Callers:
 *     ?DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z @ 0x69A3D4F6 (-DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x69A40FBA (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 */

BOOL __thiscall HasRepeatedFileExtensions(int *this)
{
  int v1; // eax
  BOOL v2; // ebx
  int v3; // ecx
  unsigned int v4; // edi
  unsigned int v5; // edx
  int v6; // eax
  unsigned int v7; // edx
  int v9[5]; // [esp-18h] [ebp-64h] BYREF
  LPCWCH lpString1; // [esp+10h] [ebp-3Ch] BYREF
  LPCWCH lpString2; // [esp+14h] [ebp-38h] BYREF
  void *v12; // [esp+18h] [ebp-34h]
  int v13; // [esp+1Ch] [ebp-30h]
  unsigned int v14; // [esp+20h] [ebp-2Ch]
  unsigned int v15; // [esp+24h] [ebp-28h]
  unsigned int StackCookie; // [esp+28h] [ebp-24h] BYREF
  unsigned int StackCookie_4; // [esp+2Ch] [ebp-20h] BYREF
  int v18; // [esp+30h] [ebp-1Ch] BYREF
  int v19; // [esp+34h] [ebp-18h] BYREF
  unsigned int v20[4]; // [esp+38h] [ebp-14h] BYREF
  int v21; // [esp+48h] [ebp-4h]

  v12 = this;
  v1 = *this;
  v2 = 0;
  v20[0] = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int *, unsigned int *))(v1 + 28))(*(_DWORD *)(v1 + 28), this, v20);
  if ( v3 < 0 )
    return 1;
  if ( v20[0] )
  {
    if ( v20[0] > 0x96 )
    {
      v2 = 1;
    }
    else
    {
      v4 = 0;
      v15 = 0;
      if ( v20[0] != 1 )
      {
        do
        {
          if ( v2 )
            break;
          if ( v3 < 0 )
            return 1;
          v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int *))(*(_DWORD *)v12 + 32))(
                 *(_DWORD *)(*(_DWORD *)v12 + 32),
                 v12,
                 v4,
                 &StackCookie);
          v13 = v3;
          if ( v3 >= 0 )
          {
            v18 = 0;
            v21 = 0;
            if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(StackCookie | 0x800000000LL, &v18, v5) >= 0 )
            {
              qmemcpy(v9, &PKEY_FileExtension, sizeof(v9));
              v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                     &v18,
                     v9[0],
                     v9[1],
                     v9[2],
                     v9[3],
                     v9[4],
                     (unsigned __int16 **)&lpString1);
              v4 = v15;
              if ( v6 >= 0 )
              {
                while ( 1 )
                {
                  v14 = ++v4;
                  if ( v4 >= v20[0] || v2 || v13 < 0 )
                    break;
                  v13 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int *))(*(_DWORD *)v12 + 32))(
                          *(_DWORD *)(*(_DWORD *)v12 + 32),
                          v12,
                          v4,
                          &StackCookie_4);
                  if ( v13 >= 0 )
                  {
                    v19 = 0;
                    LOBYTE(v21) = 1;
                    if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(StackCookie_4 | 0x800000000LL, &v19, v7) >= 0 )
                    {
                      qmemcpy(v9, &PKEY_FileExtension, sizeof(v9));
                      if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                             &v19,
                             v9[0],
                             v9[1],
                             v9[2],
                             v9[3],
                             v9[4],
                             (unsigned __int16 **)&lpString2) >= 0 )
                      {
                        v2 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                        CoTaskMemFree((LPVOID)lpString2);
                      }
                      v4 = v14;
                    }
                    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)StackCookie_4 + 8))(
                      *(_DWORD *)(*(_DWORD *)StackCookie_4 + 8),
                      StackCookie_4);
                    LOBYTE(v21) = 2;
                    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v19);
                    LOBYTE(v21) = 0;
                  }
                }
                CoTaskMemFree((LPVOID)lpString1);
                v4 = v15;
              }
            }
            (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)StackCookie + 8))(
              *(_DWORD *)(*(_DWORD *)StackCookie + 8),
              StackCookie);
            v21 = 3;
            CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v18);
            v21 = -1;
            v3 = v13;
          }
          v15 = ++v4;
        }
        while ( v4 < v20[0] - 1 );
      }
    }
  }
  if ( v3 < 0 )
    return 1;
  return v2;
}
