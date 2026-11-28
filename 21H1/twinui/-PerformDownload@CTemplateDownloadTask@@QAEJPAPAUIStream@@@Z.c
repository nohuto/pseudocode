/*
 * XREFs of ?PerformDownload@CTemplateDownloadTask@@QAEJPAPAUIStream@@@Z @ 0x102055C1
 * Callers:
 *     _lambda_c3d9ed1eca92bb6d2269e5519e9345b5_::operator() @ 0x102034E8 (_lambda_c3d9ed1eca92bb6d2269e5519e9345b5_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     _McTemplateU0zz_EventWriteTransfer@16 @ 0x101D435B (_McTemplateU0zz_EventWriteTransfer@16.c)
 *     _McTemplateU0zzq_EventWriteTransfer@20 @ 0x101FFADF (_McTemplateU0zzq_EventWriteTransfer@20.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 */

int __thiscall CTemplateDownloadTask::PerformDownload(CTemplateDownloadTask *this, struct IStream **a2)
{
  int v3; // edi
  unsigned __int16 **v4; // eax
  int v5; // ecx
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // ebx
  int v8; // eax
  int v9; // ecx
  int v10; // ecx
  const unsigned __int16 *v12[3]; // [esp+8h] [ebp-Ch] BYREF

  *a2 = 0;
  if ( !*((_DWORD *)this + 4) )
    return -2147418113;
  v4 = (unsigned __int16 **)*((_DWORD *)this + 3);
  memset(v12, 0, sizeof(v12));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v12,
         *v4,
         0xFFFFFFFF);
  if ( v3 >= 0 )
  {
    v6 = 1;
    do
    {
      if ( v6 >= *((_DWORD *)this + 4) )
        break;
      v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             (const wchar_t *)v6,
             (size_t *)this,
             v12,
             (unsigned int)L",%s",
             *(_DWORD *)(*((_DWORD *)this + 3) + 4 * v6));
      ++v6;
    }
    while ( v3 >= 0 );
    if ( v3 >= 0 )
    {
      v7 = v12[0];
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zz_EventWriteTransfer(
          v5,
          (const EVENT_DESCRIPTOR *)&ConnectedSearch_TemplateDownloadStart,
          v12[0],
          *((const unsigned __int16 **)this + 12));
      v8 = CConnectedSearchTransport::_HttpRequest(
             *((_DWORD *)this + 15),
             *((_DWORD *)this + 17),
             L"GET",
             v7,
             0,
             0,
             *((_DWORD *)this + 12),
             a2);
      v3 = v8;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq_EventWriteTransfer(
          v9,
          (const EVENT_DESCRIPTOR *)&ConnectedSearch_TemplateDownloadFinish,
          v7,
          *((const unsigned __int16 **)this + 12),
          v8);
      if ( v3 >= 0 )
      {
        v10 = *((_DWORD *)this + 16);
        if ( v10 )
          (*(void (__thiscall **)(_DWORD, int, _DWORD, const unsigned __int16 *))(*(_DWORD *)v10 + 192))(
            *(_DWORD *)(*(_DWORD *)v10 + 192),
            v10,
            *((_DWORD *)this + 12),
            v7);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
  return v3;
}
