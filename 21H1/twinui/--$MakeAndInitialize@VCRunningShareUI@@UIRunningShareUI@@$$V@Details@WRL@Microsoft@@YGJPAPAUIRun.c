/*
 * XREFs of ??$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@$$V@Details@WRL@Microsoft@@YGJPAPAUIRunningShareUI@@@Z @ 0x1011E0D5
 * Callers:
 *     ?CreateRunningShareUI@CSharePlatformHost@@UAGJPAPAUIRunningShareUI@@@Z @ 0x10124DC0 (-CreateRunningShareUI@CSharePlatformHost@@UAGJPAPAUIRunningShareUI@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AE380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$VectorChangedE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareUI@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1011E140 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 *     ??0CRunningShareUI@@QAE@XZ @ 0x1011E1AE (--0CRunningShareUI@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CRunningShareUI,IRunningShareUI,>(_DWORD *this)
{
  CRunningShareUI *v2; // eax
  CRunningShareUI *v3; // eax
  int v4; // esi
  int (__thiscall *v5)(_DWORD, CRunningShareUI *, GUID *, _DWORD *); // ebx
  int Interface; // eax
  int v7; // edi
  unsigned int (__stdcall *v8)(int); // ebx

  *this = 0;
  v2 = (CRunningShareUI *)operator new(0xC0u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CRunningShareUI::CRunningShareUI(v2);
  v4 = (int)v3;
  v5 = **(int (__thiscall ***)(_DWORD, CRunningShareUI *, GUID *, _DWORD *))v3;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase>::QueryInterface(
                  v3,
                  &_GUID_097d8d85_afda_4360_bab5_d3b38fa9d931,
                  this);
  else
    Interface = v5(**(_DWORD **)v3, v3, &_GUID_097d8d85_afda_4360_bab5_d3b38fa9d931, this);
  v7 = Interface;
  v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v4 + 8);
  if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::Release(v4);
  else
    ((void (__thiscall *)(_DWORD, int))v8)(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v7;
}
