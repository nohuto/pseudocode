/*
 * XREFs of ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102052B7
 * Callers:
 *     ?LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z @ 0x10204D03 (-LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __fastcall TemplateDownloadHelpers::LoadXamlFromXamlFile(const WCHAR *a1, _DWORD *a2)
{
  HRESULT v3; // edi
  ULONG LowPart; // ebx
  void *v5; // esi
  SIZE_T v7; // [esp-4h] [ebp-24h]
  ULARGE_INTEGER pui; // [esp+Ch] [ebp-14h] BYREF
  _DWORD *v9; // [esp+14h] [ebp-Ch]
  int v10; // [esp+18h] [ebp-8h] BYREF
  IStream *ppstm; // [esp+1Ch] [ebp-4h] BYREF

  v9 = a2;
  *a2 = 0;
  ppstm = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
  v3 = SHCreateStreamOnFileEx(a1, 0, 0, 0, 0, &ppstm);
  if ( v3 >= 0 && IStream_Size(ppstm, &pui) >= 0 )
  {
    LowPart = pui.LowPart;
    LODWORD(v7) = pui.LowPart + 1;
    v5 = CoTaskMemAlloc(v7);
    if ( v5 )
    {
      v3 = IStream_Reset(ppstm);
      if ( v3 >= 0 )
      {
        v3 = IStream_Read(ppstm, v5, LowPart);
        if ( v3 >= 0 )
        {
          *((_BYTE *)v5 + LowPart) = 0;
          v3 = SHAnsiToUnicodeCPAlloc(65001, v5, &v10);
          if ( v3 >= 0 )
            *v9 = v10;
        }
      }
    }
    else
    {
      v3 = -2147024882;
    }
    CoTaskMemFree(v5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
  return v3;
}
