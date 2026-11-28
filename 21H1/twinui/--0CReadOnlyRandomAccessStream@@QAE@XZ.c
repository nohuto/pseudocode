/*
 * XREFs of ??0CReadOnlyRandomAccessStream@@QAE@XZ @ 0x103F91C6
 * Callers:
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PAU2345@@Details@WRL@Microsoft@@YGJPAPAUIRandomAccessStream@Streams@Storage@Windows@@$$QAPAU3456@@Z @ 0x103F89AC (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AAPAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCReadOnlyRandomAccessStream@@AAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F8A08 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AAPAUIRandomAccessStream@Streams@Storage@W.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x103F9048 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIRandomAccessStream@Streams@Storage@W.c)
 */

CReadOnlyRandomAccessStream *__thiscall CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream(
        CReadOnlyRandomAccessStream *this)
{
  CReadOnlyRandomAccessStream *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CReadOnlyRandomAccessStream::`vftable'{for `Windows::Storage::Streams::IRandomAccessStream'};
  result = this;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 1) = &CReadOnlyRandomAccessStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 2) = &CReadOnlyRandomAccessStream::`vftable'{for `Windows::Storage::Streams::IInputStream'};
  *((_DWORD *)this + 3) = &CReadOnlyRandomAccessStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 4) = &CReadOnlyRandomAccessStream::`vftable'{for `Windows::Foundation::IClosable'};
  *((_DWORD *)this + 5) = &CReadOnlyRandomAccessStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
