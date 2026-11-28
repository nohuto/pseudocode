/*
 * XREFs of ?_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z @ 0x1803EF228
 * Callers:
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1803EE868 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1803EEAAC (-SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AF88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A31C0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18013EB58 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CTransportControlsElement::_SetFormattedAccName(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  const wchar_t *v4; // rdi
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  unsigned __int16 *v11; // [rsp+30h] [rbp-40h] BYREF
  const unsigned __int16 *v12[3]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v13[4]; // [rsp+50h] [rbp-20h] BYREF
  CTransportControlsElement *v14; // [rsp+90h] [rbp+20h] BYREF

  v14 = this;
  v4 = 0LL;
  memset(v13, 0, 24);
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         a3,
         a3,
         (const unsigned __int16 **)&v11,
         (unsigned __int16 *)&v14) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v13,
           (__int64)v11,
           (unsigned __int16)v14);
    v4 = (const wchar_t *)v13[0];
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    memset(v12, 0, sizeof(v12));
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(v12, v4, a4);
    if ( v7 >= 0 )
    {
      DirectUI::Element::SetAccName(a2, v12[0]);
      v7 = v9;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  return (unsigned int)v7;
}
