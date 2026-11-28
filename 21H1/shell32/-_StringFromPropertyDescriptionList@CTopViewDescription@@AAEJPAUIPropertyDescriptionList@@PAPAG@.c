/*
 * XREFs of ?_StringFromPropertyDescriptionList@CTopViewDescription@@AAEJPAUIPropertyDescriptionList@@PAPAG@Z @ 0x69A5B4AD
 * Callers:
 *     ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AAEJPBGPAUIPropertyBag@@@Z @ 0x698D9080 (-_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AAEJPBGPAUIPropertyBag@@@Z.c)
 *     ?SetColumnPropertyList@CTopViewDescription@@UAGJPAUIPropertyDescriptionList@@@Z @ 0x69A5AA60 (-SetColumnPropertyList@CTopViewDescription@@UAGJPAUIPropertyDescriptionList@@@Z.c)
 *     ?SetSortColumns@CTopViewDescription@@UAGJPBUSORTCOLUMN@@I@Z @ 0x69A5ACA0 (-SetSortColumns@CTopViewDescription@@UAGJPBUSORTCOLUMN@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x698F9306 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CTopViewDescription::_StringFromPropertyDescriptionList(
        CTopViewDescription *this,
        struct IPropertyDescriptionList *a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  struct IPropertyDescriptionList *v4; // edi
  int v5; // esi
  va_list v6; // edi
  char v7; // al
  int v8; // eax
  bool v9; // zf
  const unsigned __int16 *v10; // eax
  __int16 v11; // ax
  bool v12; // sf
  int v14[3]; // [esp+18h] [ebp-44h] BYREF
  LPVOID pv; // [esp+24h] [ebp-38h] BYREF
  void *v16; // [esp+28h] [ebp-34h] BYREF
  unsigned int v17; // [esp+2Ch] [ebp-30h] BYREF
  unsigned int v18; // [esp+30h] [ebp-2Ch] BYREF
  unsigned int v19; // [esp+34h] [ebp-28h] BYREF
  unsigned __int16 v20[16]; // [esp+38h] [ebp-24h] BYREF
  int v21; // [esp+58h] [ebp-4h]

  v3 = 0;
  v4 = a2;
  *a3 = 0;
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT *), struct IPropertyDescriptionList *, unsigned int *))a2->lpVtbl->GetCount)(
         a2->lpVtbl->GetCount,
         a2,
         &v18);
  if ( v5 >= 0 )
  {
    memset(v14, 0, sizeof(v14));
    v21 = 0;
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v14, L"prop:") >= 0 )
    {
      while ( 1 )
      {
        if ( v3 >= v18 )
          goto LABEL_51;
        v6 = (va_list)((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT, const IID *const, void **), struct IPropertyDescriptionList *, unsigned int, GUID *, void **))v4->lpVtbl->GetAt)(
                        v4->lpVtbl->GetAt,
                        v4,
                        v3,
                        &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                        &v16);
        if ( (int)v6 >= 0 )
          break;
LABEL_50:
        ++v3;
        v12 = (int)v6 < 0;
        v4 = a2;
        if ( v12 )
          goto LABEL_51;
      }
      if ( v3 )
        v6 = (va_list)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                        v14,
                        L";");
      if ( (int)v6 < 0
        || (v6 = (va_list)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16 + 36))(
                            *(_DWORD *)(*(_DWORD *)v16 + 36),
                            v16,
                            &v19),
            (int)v6 < 0) )
      {
LABEL_49:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
        goto LABEL_50;
      }
      v7 = v19;
      if ( (v19 & 0x40) != 0 )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v14, L"0");
      }
      else if ( (v19 & 0x80u) == 0 )
      {
        if ( (v19 & 0x100) == 0 )
          goto LABEL_16;
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v14, L"2");
      }
      else
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v14, L"1");
      }
      v6 = (va_list)v8;
      v7 = v19;
LABEL_16:
      if ( (int)v6 >= 0 )
      {
        if ( (v7 & 0x20) != 0 )
        {
          v6 = (va_list)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          v14,
                          L"*");
          v7 = v19;
        }
        if ( (int)v6 >= 0 )
        {
          v9 = (v7 & 0x10) == 0;
          v10 = L"-";
          if ( v9 )
            v10 = L"+";
          v6 = (va_list)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          v14,
                          v10);
          if ( (int)v6 >= 0 )
          {
            v11 = v19;
            if ( (v19 & 4) != 0 )
            {
              v6 = (va_list)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                              v14,
                              L"^");
              v11 = v19;
            }
            if ( (int)v6 >= 0 )
            {
              if ( (v11 & 2) != 0 )
              {
                v6 = (va_list)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                v14,
                                L"/");
                v11 = v19;
              }
              if ( (int)v6 >= 0 )
              {
                if ( (v11 & 1) != 0 )
                {
                  v6 = (va_list)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                  v14,
                                  L"|");
                  v11 = v19;
                }
                if ( (int)v6 >= 0 )
                {
                  if ( (v11 & 0x200) != 0 )
                  {
                    v6 = (va_list)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                    v14,
                                    L"~");
                    v11 = v19;
                  }
                  if ( (int)v6 >= 0 )
                  {
                    if ( (v11 & 8) != 0 )
                    {
                      v6 = (va_list)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                      v14,
                                      L"#");
                      v11 = v19;
                    }
                    if ( (int)v6 >= 0 )
                    {
                      if ( (v11 & 0x800) != 0 )
                      {
                        v6 = (va_list)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                        v14,
                                        L"3");
                        v11 = v19;
                      }
                      if ( (int)v6 >= 0 )
                      {
                        if ( (v11 & 0x1000) != 0 )
                          v6 = (va_list)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                          v14,
                                          L"!");
                        if ( (int)v6 >= 0 )
                        {
                          v6 = (va_list)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16 + 40))(
                                          *(_DWORD *)(*(_DWORD *)v16 + 40),
                                          v16,
                                          &v17);
                          if ( (int)v6 >= 0 )
                          {
                            v6 = (va_list)StringCchPrintfW(v6, v20, 10, L"(%d)", v17);
                            if ( (int)v6 >= 0 )
                            {
                              v6 = (va_list)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                              v14,
                                              v20);
                              if ( (int)v6 >= 0 )
                              {
                                v6 = (va_list)(*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v16 + 16))(
                                                *(_DWORD *)(*(_DWORD *)v16 + 16),
                                                v16,
                                                &pv);
                                if ( (int)v6 >= 0 )
                                {
                                  v6 = (va_list)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                                  v14,
                                                  (const unsigned __int16 *)pv);
                                  CoTaskMemFree(pv);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_49;
    }
LABEL_51:
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           v14,
           a3);
    v21 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
  }
  return v5;
}
