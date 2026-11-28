/*
 * XREFs of ?ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z @ 0x69B5A598
 * Callers:
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AAEJPAUIShellItem@@PAPAG1@Z @ 0x69B5AB75 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AAEJPAUIShellItem@@PAPAG1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69A1F08E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?GetOriginURLFromExpandoProperties@@YGJPAUIShellItem@@PAPAG@Z @ 0x69B59FC6 (-GetOriginURLFromExpandoProperties@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_GetNextParam@@YGPAGPBGPAPAG@Z @ 0x69B5AD42 (-_GetNextParam@@YGPAGPBGPAPAG@Z.c)
 */

HRESULT __userpurge ReplaceParameters@<eax>(
        LPITEMIDLIST a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        int a7,
        IUnknown *punk,
        int a9,
        struct IShellItem *a10,
        _DWORD *a11,
        void **a12,
        unsigned __int16 **a13)
{
  unsigned __int16 *v14; // edi
  IUnknown *v15; // edx
  HRESULT v16; // esi
  int v17; // eax
  unsigned __int16 cb; // cx
  unsigned int v19; // eax
  int v20; // eax
  unsigned int v21; // edi
  unsigned __int16 *v22; // ecx
  unsigned __int16 *v23; // edx
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  DWORD CurrentProcessId; // esi
  DWORD v34; // eax
  struct IShellItemVtbl *v35; // eax
  DWORD v36; // eax
  unsigned __int16 *v37; // ecx
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  ITEMIDLIST *abID; // ebx
  int v44; // ecx
  unsigned __int16 *v45; // edi
  int v46; // ebx
  unsigned __int16 *NextParam; // eax
  LPITEMIDLIST v49; // [esp-4h] [ebp-264h]
  LPITEMIDLIST v50; // [esp-4h] [ebp-264h]
  const unsigned __int16 *v51; // [esp+0h] [ebp-260h]
  unsigned __int16 **v52; // [esp+4h] [ebp-25Ch]
  int v53; // [esp+14h] [ebp-24Ch]
  DWORD dwProcessId; // [esp+18h] [ebp-248h]
  const unsigned __int16 *v56; // [esp+28h] [ebp-238h]
  PWSTR v57; // [esp+2Ch] [ebp-234h] BYREF
  int v58; // [esp+30h] [ebp-230h]
  int v59; // [esp+34h] [ebp-22Ch]
  int v60; // [esp+38h] [ebp-228h] BYREF
  int v61; // [esp+3Ch] [ebp-224h]
  int v62; // [esp+40h] [ebp-220h]
  LPITEMIDLIST ppidl; // [esp+44h] [ebp-21Ch] BYREF
  unsigned __int16 v64; // [esp+48h] [ebp-218h] BYREF
  __int16 v65; // [esp+4Ah] [ebp-216h] BYREF
  int v66; // [esp+25Ch] [ebp-4h]

  v14 = a2;
  v15 = punk;
  v16 = 0;
  dwProcessId = 0;
  *a11 = 0;
  v17 = 0;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v66 = 0;
  cb = a1->mkid.cb;
  if ( a1->mkid.cb )
  {
    while ( 1 )
    {
      if ( v16 < 0 )
        goto LABEL_83;
      if ( cb != 37 )
        goto LABEL_14;
      a1 = (LPITEMIDLIST)((char *)a1 + 2);
      v19 = a1->mkid.cb;
      if ( v19 > 0x57 )
      {
        if ( v19 <= 0x73 )
        {
          if ( v19 == 115 )
          {
LABEL_63:
            StringCchPrintfW((va_list)v14, &v64, 260, L"%ld", 5);
            v37 = &v64;
            while ( *v37++ )
              ;
            goto LABEL_59;
          }
          v29 = v19 - 100;
          if ( !v29 )
            goto LABEL_60;
          v30 = v29 - 4;
          if ( !v30 )
            goto LABEL_57;
          v31 = v30 - 1;
          if ( !v31 )
          {
LABEL_48:
            ppidl = 0;
            LOBYTE(v66) = 1;
            v16 = SHGetIDListFromObject(v15, &ppidl);
            if ( v16 >= 0 )
            {
              CurrentProcessId = dwProcessId;
              if ( !dwProcessId )
              {
                CurrentProcessId = GetCurrentProcessId();
                dwProcessId = CurrentProcessId;
              }
              if ( !a10->lpVtbl )
              {
                v34 = ILGetSizeAndDepth(&ppidl->mkid.cb, 0);
                v35 = (struct IShellItemVtbl *)SHAllocShared(ppidl, v34, CurrentProcessId);
                a10->lpVtbl = v35;
                if ( !v35 )
                {
                  LOBYTE(v66) = 2;
                  v50 = ppidl;
                  ppidl = 0;
                  CoTaskMemFree(v50);
                  v16 = -2147024882;
                  goto LABEL_83;
                }
              }
              v36 = GetCurrentProcessId();
              StringCchPrintfW((va_list)v14, &v64, 260, L":%ld:%ld", a10->lpVtbl, v36);
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v60,
                      0,
                      &v64,
                      wcslen(&v64));
            }
            LOBYTE(v66) = 3;
LABEL_55:
            v49 = ppidl;
            ppidl = 0;
            CoTaskMemFree(v49);
LABEL_56:
            LOBYTE(v66) = 0;
LABEL_78:
            v15 = punk;
            goto LABEL_79;
          }
          if ( v31 != 3 )
            goto LABEL_14;
LABEL_43:
          if ( v14 && *v14 )
          {
            v22 = v14;
            v23 = v14 + 1;
            while ( *v22++ )
              ;
            goto LABEL_24;
          }
          goto LABEL_26;
        }
        v40 = v19 - 117;
        if ( !v40 )
          goto LABEL_85;
        v41 = v40 - 1;
        if ( v41 )
        {
          v42 = v41 - 1;
          if ( v42 )
          {
            if ( v42 != 7 )
              goto LABEL_14;
            abID = (ITEMIDLIST *)a1->mkid.abID;
            ppidl = abID;
            v44 = abID->mkid.cb;
            if ( (unsigned __int16)(v44 - 50) > 7u )
            {
              a1 = (ITEMIDLIST *)((char *)abID - 4);
              goto LABEL_14;
            }
            v45 = (unsigned __int16 *)&pszSubIdList;
            v46 = 2;
            v53 = v44 - 48;
            if ( v44 - 48 <= 2 )
            {
LABEL_75:
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v60,
                      (const unsigned __int16 *)v16,
                      v45,
                      wcslen(v45));
            }
            else
            {
              while ( v45 )
              {
                NextParam = _GetNextParam(v51, v52);
                ++v46;
                v45 = NextParam;
                if ( v46 >= v53 )
                {
                  if ( !NextParam )
                    break;
                  goto LABEL_75;
                }
              }
            }
            a1 = ppidl;
            goto LABEL_77;
          }
          goto LABEL_26;
        }
      }
      else
      {
        if ( v19 == 87 )
          goto LABEL_26;
        if ( v19 <= 0x49 )
        {
          if ( v19 == 73 )
            goto LABEL_48;
          if ( v19 == 42 )
          {
            v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v60,
                    (const unsigned __int16 *)v16,
                    (unsigned __int16 *)&pszSubIdList,
                    0);
            goto LABEL_25;
          }
          if ( v19 <= 0x2F )
            goto LABEL_14;
          if ( v19 > 0x31 )
          {
            if ( v19 > 0x39 )
            {
              if ( v19 == 68 )
              {
LABEL_60:
                ppidl = 0;
                LOBYTE(v66) = 4;
                v16 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, LPITEMIDLIST *))v15->__vftable[1].Release)(
                        v15->__vftable[1].Release,
                        v15,
                        -2147319808,
                        &ppidl);
                if ( v16 >= 0 )
                  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          &v60,
                          0,
                          &ppidl->mkid.cb,
                          wcslen(&ppidl->mkid.cb));
                LOBYTE(v66) = 5;
                goto LABEL_55;
              }
              if ( v19 != 72 )
              {
LABEL_14:
                v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        &v60,
                        (const unsigned __int16 *)v16,
                        &a1->mkid.cb,
                        1u);
LABEL_25:
                v16 = v20;
                goto LABEL_78;
              }
LABEL_57:
              StringCchPrintfW((va_list)v14, &v64, 260, L"%X", 0);
              v37 = &v64;
              while ( *v37++ )
                ;
LABEL_59:
              v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v60,
                      0,
                      &v64,
                      ((char *)v37 - (char *)&v65) >> 1);
              goto LABEL_25;
            }
            v21 = v19 - 50;
            while ( v21 )
            {
              --v21;
              if ( !_GetNextParam(v51, v52) )
                goto LABEL_77;
            }
            _GetNextParam(v51, v52);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v60, v56);
LABEL_77:
            v14 = a2;
            goto LABEL_78;
          }
          if ( v14 && *v14 )
          {
            v22 = v14;
            v23 = v14 + 1;
            while ( *v22++ )
              ;
LABEL_24:
            v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v60,
                    0,
                    v14,
                    v22 - v23);
            goto LABEL_25;
          }
          goto LABEL_26;
        }
        v25 = v19 - 76;
        if ( !v25 )
          goto LABEL_43;
        v26 = v25 - 7;
        if ( !v26 )
          goto LABEL_63;
        v27 = v26 - 2;
        if ( !v27 )
        {
LABEL_85:
          v57 = 0;
          v58 = 0;
          v59 = 0;
          LOBYTE(v66) = 6;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v57);
          v58 = -1;
          v59 = -1;
          if ( GetOriginURLFromExpandoProperties(punk, &v57) >= 0 )
            v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v60,
                    0,
                    v57,
                    wcslen(v57));
          LOBYTE(v66) = 7;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v57);
          goto LABEL_56;
        }
        if ( v27 != 1 )
          goto LABEL_14;
      }
      if ( v14 && *v14 )
      {
        v22 = v14;
        v23 = v14 + 1;
        while ( *v22++ )
          ;
        goto LABEL_24;
      }
LABEL_26:
      v16 = -2147023741;
LABEL_79:
      a1 = (LPITEMIDLIST)((char *)a1 + 2);
      cb = a1->mkid.cb;
      if ( !a1->mkid.cb )
      {
        if ( v16 < 0 )
          goto LABEL_83;
        v17 = v60;
        break;
      }
    }
  }
  v60 = 0;
  v62 = 0;
  v61 = 0;
  *a11 = v17;
LABEL_83:
  v66 = 8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v60);
  return v16;
}
