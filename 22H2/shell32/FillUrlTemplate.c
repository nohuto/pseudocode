/*
 * XREFs of FillUrlTemplate @ 0x180538B38
 * Callers:
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x18026E90C (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180028AF4 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18006AC40 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180109BC0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F6C4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x180121240 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     INamedPropertyStore_GetString_ErrorIfNotFound @ 0x180538E7C (INamedPropertyStore_GetString_ErrorIfNotFound.c)
 *     UrlEncode @ 0x180538F40 (UrlEncode.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall FillUrlTemplate(char *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  char *v6; // rdi
  _QWORD *v7; // r12
  int String_ErrorIfNotFound; // ebx
  __int16 v9; // ax
  bool v10; // sf
  _WORD *v11; // rsi
  int v12; // r14d
  unsigned int v13; // esi
  const WCHAR *v14; // rcx
  UINT v15; // eax
  OLECHAR *v16; // rcx
  UINT v17; // eax
  UINT v18; // eax
  BSTR pbstr; // [rsp+20h] [rbp-50h] BYREF
  _WORD *v21; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  void *v24[3]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v25; // [rsp+58h] [rbp-18h]
  __int64 v26; // [rsp+60h] [rbp-10h]

  v26 = -2LL;
  v6 = a1;
  v7 = a5;
  v25 = a5;
  *a5 = 0LL;
  String_ErrorIfNotFound = 0;
  memset(v24, 0, sizeof(v24));
  v9 = *(_WORD *)a1;
  if ( !*(_WORD *)a1 )
    goto LABEL_48;
  do
  {
    v10 = String_ErrorIfNotFound < 0;
    if ( String_ErrorIfNotFound )
      goto LABEL_47;
    v11 = v6 + 2;
    if ( v9 != 123 )
    {
      String_ErrorIfNotFound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                 v24,
                                 v6,
                                 1uLL);
      v6 += 2;
      goto LABEL_45;
    }
    v6 += 2;
    if ( *v11 )
    {
      v12 = 0;
      if ( !a2
        || (String_ErrorIfNotFound = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(
                                       a2,
                                       &v22),
            String_ErrorIfNotFound < 0) )
      {
LABEL_36:
        v21 = 0LL;
        String_ErrorIfNotFound = UrlEncode(&pszStart, &v21);
        if ( String_ErrorIfNotFound >= 0 )
          String_ErrorIfNotFound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                     (__int64)v24,
                                     (__int64)v21);
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v21);
        goto LABEL_39;
      }
      v13 = 0;
      while ( 1 )
      {
        if ( String_ErrorIfNotFound < 0 || v13 >= v22 )
        {
LABEL_35:
          if ( !v12 )
            goto LABEL_36;
LABEL_39:
          if ( String_ErrorIfNotFound >= 0 )
          {
            while ( *(_WORD *)v6 )
            {
              if ( *(_WORD *)v6 == 125 )
              {
                v6 += 2;
                goto LABEL_45;
              }
              v6 += 2;
            }
          }
          break;
        }
        pbstr = 0LL;
        String_ErrorIfNotFound = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)a2 + 48LL))(
                                   a2,
                                   v13,
                                   &pbstr);
        if ( String_ErrorIfNotFound >= 0 )
        {
          v14 = pbstr;
          if ( pbstr )
          {
            v15 = SysStringLen(pbstr);
            v14 = pbstr;
          }
          else
          {
            v15 = 0;
          }
          if ( !StrCmpNCW(v14, (LPCWSTR)v6, v15) )
          {
            v16 = pbstr;
            if ( pbstr )
            {
              v17 = SysStringLen(pbstr);
              v16 = pbstr;
            }
            else
            {
              v17 = 0;
            }
            if ( *(_WORD *)&v6[2 * v17] != 125 )
            {
              if ( v16 )
              {
                v18 = SysStringLen(v16);
                v16 = pbstr;
              }
              else
              {
                v18 = 0;
              }
              if ( *(_WORD *)&v6[2 * v18] != 63 )
                goto LABEL_34;
            }
            v21 = 0LL;
            String_ErrorIfNotFound = INamedPropertyStore_GetString_ErrorIfNotFound(a2, v16, &v21);
            if ( String_ErrorIfNotFound == -2147023728 )
              String_ErrorIfNotFound = 0;
            if ( String_ErrorIfNotFound >= 0 && v21 && *v21 )
            {
              v23 = 0LL;
              String_ErrorIfNotFound = UrlEncode(v21, &v23);
              if ( String_ErrorIfNotFound >= 0 )
              {
                v12 = 1;
                String_ErrorIfNotFound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                           (__int64)v24,
                                           v23);
              }
              CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v23);
            }
            CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v21);
          }
        }
        v16 = pbstr;
LABEL_34:
        SysFreeString(v16);
        ++v13;
        if ( v12 )
          goto LABEL_35;
      }
    }
LABEL_45:
    v9 = *(_WORD *)v6;
  }
  while ( *(_WORD *)v6 );
  v10 = String_ErrorIfNotFound < 0;
LABEL_47:
  v7 = v25;
  if ( !v10 )
LABEL_48:
    String_ErrorIfNotFound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                               (__int64 *)v24,
                               v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v24);
  return (unsigned int)String_ErrorIfNotFound;
}
