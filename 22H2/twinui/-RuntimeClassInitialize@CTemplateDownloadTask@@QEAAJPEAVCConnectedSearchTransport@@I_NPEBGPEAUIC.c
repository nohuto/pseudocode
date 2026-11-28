/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIConnectedSearchLogger@@@Z @ 0x1801B6D30
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801B3498 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800A56F0 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x180145D78 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801BA3A8 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CTemplateDownloadTask::RuntimeClassInitialize(
        CTemplateDownloadTask *this,
        struct CConnectedSearchTransport *a2,
        int a3,
        unsigned __int8 a4,
        const unsigned __int16 *a5,
        struct IConnectedSearchLogger *a6)
{
  int v7; // ebx
  CConnectedSearchTransport::CConnectedEndpoint *v9; // rcx
  signed int Url; // ebx
  HANDLE Event; // rax
  __int64 v12; // rax
  unsigned __int16 *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]

  v7 = a4;
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 13, (__int64)a2);
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 14, (__int64)a6);
  *((_BYTE *)this + 48) = v7;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  *((_DWORD *)this + 30) = (v7 ^ 1) + 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v9 = (CConnectedSearchTransport::CConnectedEndpoint *)((char *)&unk_1805B5028 + 200 * *((unsigned int *)this + 30));
  v15 = -1LL;
  v16 = -1LL;
  Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(v9, &v14);
  if ( Url >= 0 )
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    *((_QWORD *)this + 8) = Event;
    Url = Event ? 0 : ResultFromKnownLastError();
    if ( Url >= 0 )
    {
      v12 = v15;
      if ( v15 == -1 )
      {
        if ( v14 )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( v14[v12] );
        }
        else
        {
          v12 = 0LL;
        }
        v15 = v12;
      }
      *((_QWORD *)this + 9) = v12;
      *((_DWORD *)this + 14) = a3;
      Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 80,
              (__int64)a5,
              0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)Url;
}
