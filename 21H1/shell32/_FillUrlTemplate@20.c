/*
 * XREFs of _FillUrlTemplate@20 @ 0x69CB95A6
 * Callers:
 *     ?ReplaceSearchTerms@@YGJPBG0PAPAG@Z @ 0x69A8BC38 (-ReplaceSearchTerms@@YGJPBG0PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x698F9306 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69A1F08E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     _INamedPropertyStore_GetString_ErrorIfNotFound@12 @ 0x69CB986F (_INamedPropertyStore_GetString_ErrorIfNotFound@12.c)
 *     _UrlEncode@8 @ 0x69CB9959 (_UrlEncode@8.c)
 */

int __fastcall FillUrlTemplate(unsigned __int16 *a1, void *a2, int a3, int a4, _DWORD *a5)
{
  _DWORD *v6; // ecx
  int v7; // esi
  unsigned __int16 v8; // ax
  bool v9; // sf
  unsigned int v10; // ebx
  int v11; // eax
  const WCHAR *v12; // eax
  UINT v13; // ecx
  UINT v14; // ecx
  OLECHAR *v15; // eax
  UINT v16; // ecx
  int String_ErrorIfNotFound; // eax
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // dx
  unsigned int v21; // [esp+14h] [ebp-30h] BYREF
  LPVOID v22[3]; // [esp+18h] [ebp-2Ch] BYREF
  PWSTR ppszOut; // [esp+24h] [ebp-20h] BYREF
  const unsigned __int16 *v24; // [esp+28h] [ebp-1Ch] BYREF
  void *v25; // [esp+2Ch] [ebp-18h]
  int v26; // [esp+30h] [ebp-14h] BYREF
  BSTR pbstr[3]; // [esp+34h] [ebp-10h] BYREF
  int v28; // [esp+40h] [ebp-4h]

  v25 = a2;
  v6 = a5;
  v7 = 0;
  memset(v22, 0, sizeof(v22));
  *a5 = 0;
  v8 = *a1;
  if ( !*a1 )
  {
LABEL_49:
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           (int *)v22,
           v6);
    goto LABEL_50;
  }
  do
  {
    v9 = v7 < 0;
    if ( v7 )
      goto LABEL_47;
    if ( v8 != 123 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(v22, 0, a1, 1u);
      goto LABEL_43;
    }
    ++a1;
    v10 = 0;
    if ( !*a1 )
      goto LABEL_45;
    v26 = 0;
    if ( !a2
      || (v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a2 + 20))(
                 *(_DWORD *)(*(_DWORD *)a2 + 20),
                 a2,
                 &v21),
          v7 < 0) )
    {
LABEL_34:
      v26 = 0;
      v7 = UrlEncode(&pszSubIdList, &v26);
      if ( v7 >= 0 )
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
               v22,
               (const unsigned __int16 *)v26);
      v28 = 11;
      CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v26);
      v28 = -1;
      goto LABEL_37;
    }
    v11 = 0;
    while ( v7 >= 0 && v10 < v21 )
    {
      pbstr[0] = 0;
      v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, BSTR *))(*(_DWORD *)v25 + 24))(
             *(_DWORD *)(*(_DWORD *)v25 + 24),
             v25,
             v10,
             pbstr);
      if ( v7 >= 0 )
      {
        v12 = pbstr[0];
        if ( pbstr[0] )
        {
          v13 = SysStringLen(pbstr[0]);
          v12 = pbstr[0];
        }
        else
        {
          v13 = 0;
        }
        if ( !StrCmpNCW(v12, a1, v13) )
        {
          if ( pbstr[0] )
            v14 = SysStringLen(pbstr[0]);
          else
            v14 = 0;
          v15 = pbstr[0];
          if ( a1[v14] != 125 )
          {
            if ( pbstr[0] )
            {
              v16 = SysStringLen(pbstr[0]);
              v15 = pbstr[0];
            }
            else
            {
              v16 = 0;
            }
            if ( a1[v16] != 63 )
              goto LABEL_32;
          }
          ppszOut = 0;
          String_ErrorIfNotFound = INamedPropertyStore_GetString_ErrorIfNotFound(v25, (unsigned int)v15, &ppszOut);
          v7 = String_ErrorIfNotFound != -2147023728 ? String_ErrorIfNotFound : 0;
          if ( v7 >= 0 && ppszOut && *ppszOut )
          {
            v24 = 0;
            v7 = ((int (*)(void))UrlEncode)();
            if ( v7 >= 0 )
            {
              v26 = 1;
              v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v22, v24);
            }
            v28 = 1;
            CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v24);
            v28 = -1;
          }
          v28 = 3;
          CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&ppszOut);
          v28 = -1;
        }
      }
      v15 = pbstr[0];
LABEL_32:
      SysFreeString(v15);
      v11 = v26;
      ++v10;
      if ( v26 )
        break;
    }
    if ( !v11 )
      goto LABEL_34;
LABEL_37:
    if ( v7 >= 0 )
    {
      v18 = *a1;
      if ( *a1 )
      {
        v19 = *a1;
        while ( v19 != 125 )
        {
          v19 = *++a1;
          v18 = *a1;
          if ( !*a1 )
            goto LABEL_42;
        }
LABEL_43:
        ++a1;
      }
      else
      {
LABEL_42:
        if ( v18 == 125 )
          goto LABEL_43;
      }
    }
    a2 = v25;
LABEL_45:
    v8 = *a1;
  }
  while ( *a1 );
  v9 = v7 < 0;
LABEL_47:
  if ( !v9 )
  {
    v6 = a5;
    goto LABEL_49;
  }
LABEL_50:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v22);
  return v7;
}
