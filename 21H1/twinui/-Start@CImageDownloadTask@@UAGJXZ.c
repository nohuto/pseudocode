/*
 * XREFs of ?Start@CImageDownloadTask@@UAGJXZ @ 0x10207A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x101C777D (_McTemplateU0zq_EventWriteTransfer@16.c)
 */

HRESULT __stdcall CImageDownloadTask::Start(LPCWSTR *this)
{
  HRESULT v1; // esi
  LPMONIKER v2; // edi
  int v3; // eax
  int v4; // ecx
  int Buffer; // [esp+Ch] [ebp-10h] BYREF
  int v7; // [esp+10h] [ebp-Ch] BYREF
  LPMONIKER ppmk; // [esp+14h] [ebp-8h] BYREF
  IBindCtx *ppBC; // [esp+18h] [ebp-4h] BYREF

  ppmk = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppmk);
  v1 = CreateURLMonikerEx(0, this[8], &ppmk, 1u);
  if ( v1 >= 0 )
  {
    ppBC = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppBC);
    v1 = CreateAsyncBindCtx(0, (IBindStatusCallback *)this - 1, 0, &ppBC);
    if ( v1 >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
        McTemplateU0z_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)&ConnectedSearch_ImageDownloaderDownloadUrlStart,
          (const unsigned __int16 *)this[8]);
      v7 = 0;
      v2 = ppmk;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
      v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IMoniker *__hidden, IBindCtx *, IMoniker *, const IID *, void **), LPMONIKER, IBindCtx *, _DWORD, GUID *, int *))v2->BindToStorage)(
             v2->BindToStorage,
             v2,
             ppBC,
             0,
             &_GUID_0000000c_0000_0000_c000_000000000046,
             &v7);
      v1 = v3;
      if ( v3 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
          McTemplateU0zq_EventWriteTransfer(
            v4,
            (const EVENT_DESCRIPTOR *)&ConnectedSearch_ImageDownloaderDownloadUrlStop,
            (const unsigned __int16 *)this[8],
            v3);
      }
      else if ( !_InterlockedCompareExchange(&CImageDownloadTask::s_fMaxConnPerServerSet, 1, 0) )
      {
        Buffer = 10;
        InternetSetOptionW(0, 0x49u, &Buffer, 4u);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppBC);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppmk);
  return v1;
}
