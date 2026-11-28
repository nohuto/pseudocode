/*
 * XREFs of ?SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69B14CA1
 * Callers:
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z @ 0x69B16096 (-_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsVarTypeValid@@YGHG@Z @ 0x69B145A2 (-IsVarTypeValid@@YGHG@Z.c)
 *     ?Set@NamedPropertyStoreHelper@wil@@QBEJPBGABUtagPROPVARIANT@@@Z @ 0x69B14F2D (-Set@NamedPropertyStoreHelper@wil@@QBEJPBGABUtagPROPVARIANT@@@Z.c)
 *     ?_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z @ 0x69B15E64 (-_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z.c)
 */

HRESULT __userpurge SHGetPropertyStoreFromPropertyParsingName@<eax>(
        int a1@<ecx>,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // edi
  int v6; // esi
  int NextToken; // eax
  wchar_t *v8; // eax
  wchar_t *v9; // esi
  unsigned __int16 v10; // ax
  int v11; // ebx
  unsigned __int16 *v12; // esi
  int inited; // eax
  HLOCAL v14; // esi
  wchar_t *v15; // esi
  void *v16; // eax
  int v18; // [esp-4h] [ebp-68h]
  unsigned __int16 **v19; // [esp+0h] [ebp-64h]
  const unsigned __int16 **v20; // [esp+4h] [ebp-60h]
  struct tagPROPVARIANT v21; // [esp+10h] [ebp-54h] BYREF
  const unsigned __int16 *v22; // [esp+20h] [ebp-44h]
  int v23; // [esp+24h] [ebp-40h]
  int v24; // [esp+28h] [ebp-3Ch] BYREF
  int v25; // [esp+2Ch] [ebp-38h]
  HLOCAL hMem; // [esp+30h] [ebp-34h]
  wchar_t *String; // [esp+34h] [ebp-30h] BYREF
  unsigned __int16 v28[2]; // [esp+38h] [ebp-2Ch] BYREF
  wchar_t *EndPtr; // [esp+3Ch] [ebp-28h] BYREF
  PROPVARIANT pvar; // [esp+40h] [ebp-24h] BYREF
  void *ppv[4]; // [esp+50h] [ebp-14h] BYREF
  int v32; // [esp+60h] [ebp-4h]

  ppv[0] = 0;
  v22 = a2;
  v32 = 0;
  v5 = PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, ppv);
  if ( v5 < 0 )
    goto LABEL_49;
  v6 = 0;
  v24 = a1;
  hMem = 0;
  v25 = 31;
  v23 = 0;
  while ( 1 )
  {
    String = 0;
    NextToken = _GetNextToken(v28, (int)&String, (enum PARSE_TOKEN_TYPE *)&v24, v19, v20);
    v5 = NextToken;
    if ( NextToken )
      break;
    if ( v6 )
    {
      switch ( v6 )
      {
        case 1:
          if ( *(_DWORD *)v28 != 1 )
          {
            if ( *(_DWORD *)v28 != 2 )
              goto LABEL_39;
            v25 = 31;
            goto LABEL_20;
          }
          v18 = 2;
LABEL_21:
          v6 = v18;
          break;
        case 2:
          if ( *(_DWORD *)v28 )
            goto LABEL_39;
          v9 = String;
          EndPtr = 0;
          v10 = _wcstol(String, &EndPtr, 16);
          v25 = v10;
          if ( EndPtr == v9 || !IsVarTypeValid(v10) )
            v5 = -2147024809;
          v18 = 3;
          goto LABEL_21;
        case 3:
          if ( *(_DWORD *)v28 != 2 )
            goto LABEL_39;
LABEL_20:
          v18 = 4;
          goto LABEL_21;
        case 4:
          v11 = *(_DWORD *)v28;
          if ( *(_DWORD *)v28 != 2 )
          {
            if ( !*(_DWORD *)v28 || *(_DWORD *)v28 == 3 )
            {
              if ( (_WORD)v25 == 31 || (_WORD)v25 == 8 )
              {
                v15 = String;
                if ( !String )
                  v15 = (wchar_t *)&pszSubIdList;
                v21.lVal = (LONG)v15;
                v14 = hMem;
                v21.vt = 31;
                v5 = wil::NamedPropertyStoreHelper::Set(
                       (wil::NamedPropertyStoreHelper *)ppv,
                       (const unsigned __int16 *)hMem,
                       &v21);
              }
              else
              {
                v12 = String;
                if ( !String )
                  v12 = (unsigned __int16 *)&pszSubIdList;
                inited = InitPropVariantFromStringEx(v12, v25, &pvar);
                v14 = hMem;
                v5 = inited;
                if ( inited >= 0 )
                {
                  v5 = wil::NamedPropertyStoreHelper::Set(
                         (wil::NamedPropertyStoreHelper *)ppv,
                         (const unsigned __int16 *)hMem,
                         &pvar);
                  PropVariantClear(&pvar);
                }
              }
              LocalFree(v14);
              hMem = 0;
              v6 = v11 != 0 ? 0 : 5;
              break;
            }
LABEL_39:
            v5 = -2147024809;
            break;
          }
          v23 = 1;
          break;
        default:
          if ( *(_DWORD *)v28 != 3 )
            goto LABEL_39;
          v6 = 0;
          break;
      }
    }
    else
    {
      if ( *(_DWORD *)v28 )
        goto LABEL_39;
      v8 = String;
      String = 0;
      v6 = 1;
      hMem = v8;
    }
    LocalFree(String);
LABEL_45:
    if ( v5 )
      goto LABEL_46;
  }
  if ( NextToken != 1 )
    goto LABEL_45;
  if ( v6 && v6 != 5 )
  {
    v5 = -2147024809;
    goto LABEL_45;
  }
LABEL_46:
  LocalFree(hMem);
  if ( v5 >= 0 )
  {
    v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, const unsigned __int16 *))ppv[0])(
           **(_DWORD **)ppv[0],
           ppv[0],
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           v22);
    if ( v5 >= 0 )
      v5 = 0;
  }
LABEL_49:
  v32 = -1;
  v16 = ppv[0];
  if ( ppv[0] )
  {
    ppv[0] = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  }
  return v5;
}
