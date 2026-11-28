/*
 * XREFs of ??0MiracastConnection@@QAE@XZ @ 0x10370D6F
 * Callers:
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PAUIUnknown@@AAPBG@Details@WRL@Microsoft@@YGJPAPAVMiracastConnection@@$$QAPAUIUnknown@@AAPBG@Z @ 0x10370A5D (--$MakeAndInitialize@VMiracastConnection@@V1@PAUIUnknown@@AAPBG@Details@WRL@Microsoft@@YGJPAPAVM.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnection@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10370C65 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnection@@VFtmBase@23@@WRL.c)
 *     _WPP_SF_q@20 @ 0x10372E6F (_WPP_SF_q@20.c)
 */

MiracastConnection *__thiscall MiracastConnection::MiracastConnection(MiracastConnection *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnection,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnection,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &MiracastConnection::`vftable'{for `IMiracastConnection'};
  *((_DWORD *)this + 1) = &MiracastConnection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 56), 0, 0);
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  InitializeSRWLock((PSRWLOCK)this + 24);
  InitializeSRWLock((PSRWLOCK)this + 25);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(0xAu, &WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, *((_QWORD *)WPP_GLOBAL_Control + 12), (char)this);
  }
  return this;
}
