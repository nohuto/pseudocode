/*
 * XREFs of ?_LoadResponseIntoStream@CConnectedSearchTransport@@AAEJPAXPAPAUIStream@@@Z @ 0x102090AA
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _SHCreateMemoryStream@12 @ 0x10209969 (_SHCreateMemoryStream@12.c)
 */

int __thiscall CConnectedSearchTransport::_LoadResponseIntoStream(
        CConnectedSearchTransport *this,
        HINTERNET hFile,
        struct IStream **a3)
{
  int v3; // edi
  void *v4; // eax
  IStream *v5; // ebx
  void *v6; // esi
  signed int LastError; // eax
  bool v8; // sf
  DWORD dwNumberOfBytesRead; // [esp+4h] [ebp-8h] BYREF
  IStream *pstm; // [esp+8h] [ebp-4h] BYREF

  pstm = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pstm);
  v3 = SHCreateMemoryStream(0, 0, (int)&pstm);
  if ( v3 >= 0 )
  {
    v4 = operator new[](0x1000u);
    v5 = pstm;
    v6 = v4;
    if ( v4 )
    {
      while ( 1 )
      {
        dwNumberOfBytesRead = 0;
        if ( !InternetReadFile(hFile, v6, 0x1000u, &dwNumberOfBytesRead) )
          break;
        if ( dwNumberOfBytesRead )
        {
          v3 = IStream_Write(v5, v6, dwNumberOfBytesRead);
          if ( v3 < 0 )
            goto LABEL_13;
          if ( dwNumberOfBytesRead )
            continue;
        }
        v3 = IStream_Reset(v5);
        goto LABEL_13;
      }
      LastError = GetLastError();
      v3 = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        v3 = -2147467259;
    }
    else
    {
      v3 = -2147024882;
    }
LABEL_13:
    operator delete(v6);
    if ( v3 >= 0 )
    {
      pstm = 0;
      *a3 = v5;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pstm);
  return v3;
}
