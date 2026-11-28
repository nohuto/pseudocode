/*
 * XREFs of ??0CRunningShareSink@@QAE@PAVCSafeElementProxy@@@Z @ 0x103772EB
 * Callers:
 *     ??$Make@VCRunningShareSink@@PAVCSafeElementProxy@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCRunningShareSink@@@12@$$QAPAVCSafeElementProxy@@@Z @ 0x1037703B (--$Make@VCRunningShareSink@@PAVCSafeElementProxy@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCRunnin.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIRunningShareSink@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10377294 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIRunningShareSink@@VFtmBase@23@@WRL@M.c)
 */

CRunningShareSink *__thiscall CRunningShareSink::CRunningShareSink(
        CRunningShareSink *this,
        struct CSafeElementProxy *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareSink,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareSink,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CRunningShareSink::`vftable'{for `IRunningShareSink'};
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareSink,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock((PSRWLOCK)this + 7);
  *((_DWORD *)this + 8) = a2;
  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)a2 + 4);
  return this;
}
