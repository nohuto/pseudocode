/*
 * XREFs of ?_GetNextParam@@YGPAGPBGPAPAG@Z @ 0x69B5AD42
 * Callers:
 *     ?ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z @ 0x69B5A598 (-ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69A1F08E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

unsigned __int16 *__fastcall _GetNextParam(WCHAR *a1, _DWORD *a2)
{
  WCHAR *v2; // esi
  WCHAR v3; // ax
  int v4; // ebx
  WCHAR v5; // cx
  PWSTR v6; // eax
  PWSTR v7; // edi
  PWSTR v8; // eax
  int v9; // ebx
  int v10; // ecx
  int i; // [esp+14h] [ebp-24h]
  int v14; // [esp+1Ch] [ebp-1Ch] BYREF
  int v15; // [esp+20h] [ebp-18h]
  int v16; // [esp+24h] [ebp-14h]
  int v17; // [esp+34h] [ebp-4h]

  v2 = a1;
  v3 = *a1;
  v14 = 0;
  v4 = 0;
  v15 = 0;
  v5 = v3;
  v16 = 0;
  if ( v3 == 32 )
  {
    do
      ++v2;
    while ( *v2 == 32 );
    v5 = *v2;
  }
  if ( v5 )
  {
    if ( v5 == 34 )
    {
      v4 = 1;
      ++v2;
    }
    for ( i = v4; ; v4 = i )
    {
      v6 = StrChrW(v2, 0x22u);
      v7 = v6;
      if ( v4 )
      {
        if ( !v6 )
        {
          v4 = 0;
          break;
        }
      }
      else
      {
        v8 = StrChrW(v2, 0x20u);
        v4 = (int)v8;
        if ( v8 )
        {
          if ( !v7 || v8 < v7 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v14,
              v2,
              v2,
              v8 - v2);
            break;
          }
        }
        else if ( !v7 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v14,
            v2,
            v2,
            wcslen(v2));
          v4 = 0;
          break;
        }
      }
      v9 = 0;
      if ( v7[1] == 34 )
      {
        v9 = 1;
        ++v7;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        &v14,
        v2,
        v2,
        v7 - v2);
      v2 = v7 + 1;
      if ( !v9 )
      {
        v4 = (int)(v7 + 1);
        break;
      }
    }
  }
  if ( a2 )
  {
    v10 = v14;
    v14 = 0;
    v16 = 0;
    v15 = 0;
    *a2 = v10;
  }
  v17 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  return (unsigned __int16 *)v4;
}
