/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloadTask@@QAEJPAVCConnectedSearchTransport@@I_NPBGPAUIConnectedSearchLogger@@@Z @ 0x10205924
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PAVCConnectedSearchTransport@@IAA_NAAPBGPAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YGJPAPAVCTemplateDownloadTask@@$$QAPAVCConnectedSearchTransport@@$$QAIAA_NAAPBG$$QAPAUIConnectedSearchLogger@@@Z @ 0x10202F68 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PAVCConnectedSearchTransport@@IAA_NAAPBGPAUIConn.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAG@Z @ 0x1020820B (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAG@Z.c)
 */

int __thiscall CTemplateDownloadTask::RuntimeClassInitialize(
        CTemplateDownloadTask *this,
        struct CConnectedSearchTransport *a2,
        unsigned int a3,
        bool a4,
        unsigned __int16 *a5,
        struct IConnectedSearchLogger *a6)
{
  int Url; // esi
  HANDLE Event; // eax
  signed int LastError; // eax
  bool v10; // sf
  int v11; // ecx
  unsigned __int16 *v12; // ecx
  unsigned __int16 *v15; // [esp+Ch] [ebp-Ch] BYREF
  int v16; // [esp+10h] [ebp-8h]
  int v17; // [esp+14h] [ebp-4h]

  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 15, (int)a2);
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 16, (int)a6);
  *((_BYTE *)this + 28) = a4;
  v15 = 0;
  v16 = 0;
  *((_DWORD *)this + 17) = !a4 + 4;
  v17 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  v16 = -1;
  v17 = -1;
  Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
          (CConnectedSearchTransport::CConnectedEndpoint *)((char *)&unk_104390BC + 100 * *((_DWORD *)this + 17)),
          &v15);
  if ( Url >= 0 )
  {
    Event = CreateEventExW(0, 0, 1u, 0x1F0003u);
    *((_DWORD *)this + 10) = Event;
    if ( Event )
    {
      Url = 0;
    }
    else
    {
      LastError = GetLastError();
      Url = LastError;
      v10 = LastError < 0;
      if ( LastError > 0 )
      {
        Url = (unsigned __int16)LastError | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
      {
        Url = -2147467259;
        goto LABEL_16;
      }
    }
    if ( Url >= 0 )
    {
      v11 = v16;
      if ( v16 == -1 )
      {
        v12 = v15;
        if ( v15 )
        {
          while ( *v12++ )
            ;
          v11 = v12 - (v15 + 1);
        }
        else
        {
          v11 = 0;
        }
        v16 = v11;
      }
      *((_DWORD *)this + 11) = v11;
      *((_DWORD *)this + 9) = a3;
      Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (_DWORD *)this + 12,
              a5,
              0xFFFFFFFF);
    }
  }
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  return Url;
}
