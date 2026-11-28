/*
 * XREFs of ??_GCTypeAheadLocalMetadataProvider@@QAEPAXI@Z @ 0x69CA89C9
 * Callers:
 *     ?Release@CTypeAheadLocalMetadataProvider@@UAGKXZ @ 0x69CA8B20 (-Release@CTypeAheadLocalMetadataProvider@@UAGKXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_E?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QAEPAXI@Z @ 0x69CA899C (--_E-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QAEPAX.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QAEXXZ @ 0x69CA8AED (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QAEXXZ.c)
 */

CTypeAheadLocalMetadataProvider *__thiscall CTypeAheadLocalMetadataProvider::`scalar deleting destructor'(
        CTypeAheadLocalMetadataProvider *this,
        unsigned int a2)
{
  char *v3; // ecx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 32);
  v3 = (char *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 0;
  if ( v3 )
    Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::`vector deleting destructor'(
      v3,
      (int)v3);
  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release((char *)this + 8);
  operator delete(this);
  return this;
}
