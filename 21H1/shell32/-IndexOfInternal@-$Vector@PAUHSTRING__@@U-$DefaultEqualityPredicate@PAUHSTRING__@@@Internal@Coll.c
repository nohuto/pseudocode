/*
 * XREFs of ?IndexOfInternal@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJPAPAUHSTRING__@@IPAU6@PAIPAE@Z @ 0x69B9B65E
 * Callers:
 *     ?IndexOf@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAIPAE@Z @ 0x69B9B510 (-IndexOf@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __userpurge Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal@<eax>(
        int a1@<esi>,
        int a2,
        unsigned int a3,
        HSTRING string,
        _DWORD *a5,
        _BYTE *a6)
{
  HSTRING v6; // ecx
  int v7; // edi
  HSTRING v8; // esi
  PCWSTR StringRawBuffer; // eax
  size_t v11; // [esp-8h] [ebp-28h]
  PCWSTR Buf1; // [esp+10h] [ebp-10h]
  UINT32 length; // [esp+14h] [ebp-Ch] BYREF
  UINT32 v14; // [esp+18h] [ebp-8h] BYREF

  v6 = string;
  v7 = 0;
  if ( a3 )
  {
    HIDWORD(v11) = a1;
    while ( 1 )
    {
      v8 = *(HSTRING *)(a2 + 4 * v7);
      Buf1 = WindowsGetStringRawBuffer(v6, &length);
      StringRawBuffer = WindowsGetStringRawBuffer(v8, &v14);
      if ( length == v14 )
      {
        LODWORD(v11) = 2 * v14;
        if ( !memcmp(Buf1, StringRawBuffer, v11) )
          break;
      }
      if ( ++v7 >= a3 )
        return 0;
      v6 = string;
    }
    *a6 = 1;
    *a5 = v7;
  }
  return 0;
}
