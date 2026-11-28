/*
 * XREFs of ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1801C2C50
 * Callers:
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C2CF0 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B358 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
        _QWORD *a1,
        _QWORD *a2)
{
  int v4; // r8d
  _WORD *v5; // rcx
  const char *v6; // rdx
  __int64 v7; // rax
  __int16 v8; // r9
  _WORD *v9; // rcx

  *a2 = 0LL;
  v4 = 0;
  if ( *a1 )
    goto LABEL_9;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         (__int64)a1,
         0LL);
  if ( v4 >= 0 )
  {
    v5 = (_WORD *)*a1;
    v6 = &word_1804A34A3[-*a1 + 1];
    v7 = 1LL;
    while ( --v7 )
    {
      v8 = *(_WORD *)((char *)v5 + (_QWORD)v6);
      if ( !v8 )
        break;
      *v5++ = v8;
    }
    *v5 = 0;
    a1[1] = 0LL;
  }
  if ( v4 >= 0 )
  {
LABEL_9:
    v9 = (_WORD *)*a1;
    *a1 = 0LL;
    a1[2] = 0LL;
    a1[1] = 0LL;
    *a2 = v9;
  }
  return (unsigned int)v4;
}
