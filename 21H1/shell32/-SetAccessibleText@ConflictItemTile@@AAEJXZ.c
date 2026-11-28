/*
 * XREFs of ?SetAccessibleText@ConflictItemTile@@AAEJXZ @ 0x69B2124F
 * Callers:
 *     ?OnPropertyChanged@ConflictItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69B1FC10 (-OnPropertyChanged@ConflictItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?SetSubText@ConflictItemTile@@AAEJPBG@Z @ 0x69B215CC (-SetSubText@ConflictItemTile@@AAEJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall ConflictItemTile::SetAccessibleText(ConflictItemTile *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // eax
  const unsigned __int16 *v4; // eax
  void *v5; // eax
  void *v6; // esi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // edi
  const unsigned __int16 *v9; // esi
  void *v10; // eax
  void *v11; // eax
  DirectUI::Value *v12; // ecx
  const struct DirectUI::PropertyInfo *v13; // eax
  void *v14; // eax
  DirectUI::Value *v15; // ecx
  unsigned int v17; // [esp+0h] [ebp-38h]
  const char *v18; // [esp+4h] [ebp-34h]
  int v19; // [esp+8h] [ebp-30h]
  struct DirectUI::Value *String; // [esp+10h] [ebp-28h]
  char *v21[3]; // [esp+14h] [ebp-24h] BYREF
  DirectUI::Value *v22; // [esp+20h] [ebp-18h] BYREF
  DirectUI::Value *v23; // [esp+24h] [ebp-14h] BYREF
  int v24; // [esp+34h] [ebp-4h]

  v22 = 0;
  v24 = 0;
  v2 = StrToID(L"idTileAction");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = (const unsigned __int16 *)(*(int (__thiscall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_DWORD *)Descendent + 12))(
                                   Descendent,
                                   &v22);
  if ( v4 )
  {
    memset(v21, 0, sizeof(v21));
    LOBYTE(v24) = 1;
    v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v21,
                   v4,
                   0xFFFFFFFF);
    v6 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\operationstatusmgr.cpp",
        v5,
        v17,
        v18,
        v19);
      LOBYTE(v24) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v21);
      goto LABEL_19;
    }
    v7 = StrToID(L"idTileSubText");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    if ( v8 )
    {
      v23 = 0;
      LOBYTE(v24) = 3;
      v9 = (const unsigned __int16 *)(*(int (__thiscall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_DWORD *)v8 + 12))(
                                       v8,
                                       &v23);
      if ( v9 )
      {
        v10 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                        v21,
                        L"\n");
        if ( (int)v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\operationstatusmgr.cpp",
            v10,
            v17,
            v18,
            v19);
        v11 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                        v21,
                        v9);
        if ( (int)v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\operationstatusmgr.cpp",
            v11,
            v17,
            v18,
            v19);
      }
      LOBYTE(v24) = 4;
      v12 = v23;
      if ( v23 )
      {
        v23 = 0;
        DirectUI::Value::Release(v12);
      }
      LOBYTE(v24) = 1;
    }
    String = DirectUI::Value::CreateString((const unsigned __int16 *)v21[0], 0);
    LOBYTE(v24) = 5;
    v13 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp();
    v14 = (void *)DirectUI::Element::SetValue(this, v13, 1, String);
    if ( (int)v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\operationstatusmgr.cpp",
        v14,
        v17,
        v18,
        v19);
    LOBYTE(v24) = 6;
    if ( String )
      DirectUI::Value::Release(String);
    LOBYTE(v24) = 7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v21);
  }
  v6 = 0;
LABEL_19:
  v24 = 8;
  v15 = v22;
  if ( v22 )
  {
    v22 = 0;
    DirectUI::Value::Release(v15);
  }
  return v6;
}
