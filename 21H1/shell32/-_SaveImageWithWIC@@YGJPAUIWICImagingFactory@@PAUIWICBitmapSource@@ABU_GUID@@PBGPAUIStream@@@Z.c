/*
 * XREFs of ?_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z @ 0x69CC0E1C
 * Callers:
 *     ?SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z @ 0x6996B6C6 (-SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@U3@W4EncodingOptions@@PAPAUIStream@@@Z @ 0x69C2CA91 (-GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@.c)
 */

HRESULT __userpurge _SaveImageWithWIC@<eax>(
        _DWORD *a1@<edx>,
        IStream *a2,
        struct IWICBitmapSource *a3,
        IStream *a4,
        const unsigned __int16 *a5,
        struct IStream *a6)
{
  HRESULT StreamOfWICBitmapSourceWithOptions; // edi
  int v8; // ecx
  void *v9; // esi
  LPVOID ppv; // [esp+10h] [ebp-Ch] BYREF
  void *v12; // [esp+14h] [ebp-8h] BYREF
  IStream *ppstm; // [esp+18h] [ebp-4h] BYREF
  int savedregs; // [esp+1Ch] [ebp+0h] BYREF

  ppstm = a2;
  ppv = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  StreamOfWICBitmapSourceWithOptions = CoCreateInstance(
                                         &CLSID_WICImagingFactory2,
                                         0,
                                         1u,
                                         &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                         &ppv);
  if ( StreamOfWICBitmapSourceWithOptions >= 0 )
  {
    v12 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
    StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                           (int)a1,
                                           (int)ppv,
                                           a1,
                                           (int)&savedregs,
                                           (int)ppstm,
                                           v8,
                                           (int)&v12,
                                           GUID_WICPixelFormat32bppBGRA.Data1,
                                           *(_DWORD *)&GUID_WICPixelFormat32bppBGRA.Data2,
                                           *(_DWORD *)GUID_WICPixelFormat32bppBGRA.Data4,
                                           *(_DWORD *)&GUID_WICPixelFormat32bppBGRA.Data4[4]);
    if ( StreamOfWICBitmapSourceWithOptions >= 0 )
    {
      ppstm = a4;
      Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&ppstm);
      if ( !ppstm )
      {
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppstm);
        StreamOfWICBitmapSourceWithOptions = SHCreateStreamOnFileEx(0, 0x1002u, 0x80u, 1, 0, &ppstm);
      }
      if ( StreamOfWICBitmapSourceWithOptions >= 0 )
      {
        v9 = v12;
        StreamOfWICBitmapSourceWithOptions = (*(int (__thiscall **)(_DWORD, void *, const IID *, DWORD, _DWORD, _DWORD))(*(_DWORD *)v12 + 20))(
                                               *(_DWORD *)(*(_DWORD *)v12 + 20),
                                               v12,
                                               `CoCreateInstanceAsSystemTelemetry::TaskServerStart::StopActivity'::`28'::_tlgActivityPrivacyTag.piid,
                                               `CoCreateInstanceAsSystemTelemetry::TaskServerStart::StopActivity'::`28'::_tlgActivityPrivacyTag.dwOffset,
                                               0,
                                               0);
        if ( StreamOfWICBitmapSourceWithOptions >= 0 )
        {
          StreamOfWICBitmapSourceWithOptions = (*(int (__thiscall **)(_DWORD, void *, IStream *, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v9 + 28))(
                                                 *(_DWORD *)(*(_DWORD *)v9 + 28),
                                                 v9,
                                                 ppstm,
                                                 `_SaveImageWithWIC'::`20'::lnbuffer,
                                                 0,
                                                 0,
                                                 0);
          if ( StreamOfWICBitmapSourceWithOptions >= 0 && !a4 )
            StreamOfWICBitmapSourceWithOptions = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, DWORD), IStream *, _DWORD))ppstm->Commit)(
                                                   ppstm->Commit,
                                                   ppstm,
                                                   0);
        }
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppstm);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return StreamOfWICBitmapSourceWithOptions;
}
