/*
 * XREFs of ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x1801BC82C
 * Callers:
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801BC648 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AF88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchTransport::_CheckPreferDomain(
        CConnectedSearchTransport *this,
        const unsigned __int16 *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  const WCHAR *v9; // rcx
  const WCHAR *v10; // r10
  const WCHAR *v11; // r8
  __int64 v12; // rax
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h]
  __int64 v16; // [rsp+40h] [rbp-18h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v14,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    v4 = v15;
    v5 = v14;
    if ( v15 == -1 )
    {
      if ( v14 )
      {
        v4 = -1LL;
        do
          ++v4;
        while ( *(_WORD *)(v14 + 2 * v4) );
      }
      else
      {
        v4 = 0LL;
      }
      v15 = v4;
    }
    v6 = *((_QWORD *)this + 6);
    if ( v6 == -1 )
    {
      v7 = *((_QWORD *)this + 5);
      if ( v7 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( *(_WORD *)(v7 + 2 * v6) );
      }
      else
      {
        v6 = 0LL;
      }
      *((_QWORD *)this + 6) = v6;
    }
    v8 = v4 - v6;
    if ( !v8 )
      goto LABEL_28;
    v9 = (const WCHAR *)(v5 + 2 * v8);
    v10 = (const WCHAR *)&word_1804A34A3[1];
    v11 = (const WCHAR *)&word_1804A34A3[1];
    v12 = *((_QWORD *)this + 5);
    if ( v9 )
      v11 = v9;
    if ( v6 == -1 )
    {
      if ( v12 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( *(_WORD *)(v12 + 2 * v6) );
      }
      else
      {
        LODWORD(v6) = 0;
      }
    }
    if ( v12 )
      v10 = (const WCHAR *)*((_QWORD *)this + 5);
    if ( CompareStringOrdinal(v10, v6, v11, -(v9 != 0LL), 0) != 2 )
LABEL_28:
      v3 = -2147024809;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v3;
}
