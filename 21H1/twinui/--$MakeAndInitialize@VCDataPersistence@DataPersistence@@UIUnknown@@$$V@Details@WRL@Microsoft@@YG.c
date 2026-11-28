/*
 * XREFs of ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100EADC8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x100EAD70 (-CreateInstance@-$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@UAGJ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100A9FD0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100BFBD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100BFBD0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CDataPersistence@DataPersistence@@QAE@XZ @ 0x100EAC43 (--0CDataPersistence@DataPersistence@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QAEJXZ @ 0x100EAE40 (-RuntimeClassInitialize@CDataPersistence@DataPersistence@@QAEJXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CDataPersistence,IUnknown,>(
        struct _GUID *this)
{
  RTL_SRWLOCK *v2; // eax
  RTL_SRWLOCK *v3; // esi
  int v4; // edi
  int Interface; // eax
  unsigned int (__stdcall *v6)(int); // ebx

  this->Data1 = 0;
  v2 = (RTL_SRWLOCK *)operator new(0x7Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = DataPersistence::CDataPersistence::CDataPersistence(v2);
  v4 = DataPersistence::CDataPersistence::RuntimeClassInitialize((DataPersistence::CDataPersistence *)v3);
  if ( v4 >= 0 )
  {
    if ( *(int (__stdcall **)(char *, _DWORD *, struct _GUID *))v3->Ptr == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::QueryInterface(
                    (char *)v3,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    else
      Interface = (*(int (__thiscall **)(_DWORD, RTL_SRWLOCK *, GUID *, struct _GUID *))v3->Ptr)(
                    *(_DWORD *)v3->Ptr,
                    v3,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v4 = Interface;
  }
  if ( v3 )
  {
    v6 = (unsigned int (__stdcall *)(int))*((_DWORD *)v3->Ptr + 2);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release((int)v3);
    else
      ((void (__thiscall *)(_DWORD, RTL_SRWLOCK *))v6)(*((_DWORD *)v3->Ptr + 2), v3);
  }
  return v4;
}
