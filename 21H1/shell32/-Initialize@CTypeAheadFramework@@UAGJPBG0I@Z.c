/*
 * XREFs of ?Initialize@CTypeAheadFramework@@UAGJPBG0I@Z @ 0x69CA9180
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Initialize@CTypeAheadFramework@@AAEJXZ @ 0x69CA9966 (-_Initialize@CTypeAheadFramework@@AAEJXZ.c)
 *     ?_InstantiateProviders@CTypeAheadFramework@@AAEJXZ @ 0x69CA9A89 (-_InstantiateProviders@CTypeAheadFramework@@AAEJXZ.c)
 */

int __stdcall CTypeAheadFramework::Initialize(
        char **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char *a4)
{
  CTypeAheadFramework *v4; // edi
  int v5; // ebx
  int v6; // esi
  const unsigned __int16 *v7; // eax
  int v8; // eax
  char **v9; // ecx
  char *v10; // eax
  const unsigned __int16 *v11; // edx
  bool v12; // cf
  unsigned __int16 v13; // di
  bool v14; // zf
  unsigned __int16 v16; // [esp+Eh] [ebp-2h]

  v4 = (CTypeAheadFramework *)this;
  v5 = 0;
  if ( *((_BYTE *)this + 24) )
  {
    v6 = 0;
  }
  else
  {
    v6 = CTypeAheadFramework::_Initialize((CTypeAheadFramework *)this);
    if ( v6 < 0 )
      return v6;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 33));
  this[26] = a4;
  v7 = (const unsigned __int16 *)this[17];
  if ( !v7 )
    goto LABEL_26;
  v8 = wcscmp(a3, v7);
  if ( v8 )
    v8 = v8 < 0 ? -1 : 1;
  if ( v8 )
  {
LABEL_26:
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 17,
           a3,
           0xFFFFFFFF);
    if ( v6 >= 0 )
    {
      v9 = this + 20;
      if ( a2 )
      {
        v10 = *v9;
        if ( !*v9 )
          goto LABEL_19;
        v11 = a2;
        while ( 1 )
        {
          v12 = *v11 < *(_WORD *)v10;
          v4 = (CTypeAheadFramework *)this;
          if ( *v11 != *(_WORD *)v10 )
            break;
          if ( !*v11 )
            goto LABEL_18;
          v13 = v11[1];
          v12 = v13 < *((_WORD *)v10 + 1);
          v14 = v13 == *((_WORD *)v10 + 1);
          v16 = v13;
          v4 = (CTypeAheadFramework *)this;
          if ( !v14 )
            break;
          v11 += 2;
          v10 += 4;
          if ( !v16 )
            goto LABEL_18;
        }
        v5 = v12 ? -1 : 1;
LABEL_18:
        if ( v5 )
LABEL_19:
          v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v9,
                 a2,
                 0xFFFFFFFF);
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v9);
      }
      if ( v6 >= 0 )
        return CTypeAheadFramework::_InstantiateProviders(v4);
    }
  }
  return v6;
}
