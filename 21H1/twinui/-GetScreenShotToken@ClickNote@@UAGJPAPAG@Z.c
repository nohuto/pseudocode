/*
 * XREFs of ?GetScreenShotToken@ClickNote@@UAGJPAPAG@Z @ 0x103509C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YGJPAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101A8181 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ?SaveScreenshotToFileAsync@ClickNote@@AAEJPBGPAUHWND__@@PAPAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x10351374 (-SaveScreenshotToFileAsync@ClickNote@@AAEJPBGPAUHWND__@@PAPAU-$IAsyncOperation@_N@Foundation@Win.c)
 *     ?MakeDssTokenFromPath@ClickNoteCommon@@SGJPBGAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103FDAC9 (-MakeDssTokenFromPath@ClickNoteCommon@@SGJPBGAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Win.c)
 */

void *__stdcall ClickNote::GetScreenShotToken(ClickNote *this, unsigned __int16 **a2)
{
  signed int v2; // edi
  void *v3; // eax
  void *v4; // esi
  int v6; // ecx
  int v7; // ecx
  int v8; // edx
  _DWORD **v9; // esi
  void *DssTokenFromPath; // eax
  unsigned __int16 *v11; // eax
  size_t v12; // [esp-8h] [ebp-248h]
  const WCHAR *v13; // [esp+0h] [ebp-240h]
  unsigned int v14; // [esp+0h] [ebp-240h]
  unsigned int v15; // [esp+0h] [ebp-240h]
  const char *v16; // [esp+4h] [ebp-23Ch]
  int v17; // [esp+8h] [ebp-238h]
  unsigned __int16 *v18; // [esp+10h] [ebp-230h] BYREF
  int v19; // [esp+14h] [ebp-22Ch]
  int v20; // [esp+18h] [ebp-228h]
  _DWORD **v21; // [esp+1Ch] [ebp-224h] BYREF
  char v22; // [esp+23h] [ebp-21Dh] BYREF
  WCHAR Buffer[268]; // [esp+24h] [ebp-21Ch] BYREF
  int v24; // [esp+23Ch] [ebp-4h]
  int retaddr; // [esp+244h] [ebp+4h]

  *a2 = 0;
  if ( GetTempPathW(0x105u, Buffer) )
  {
    HIDWORD(v12) = L"Screenshot.png";
    LODWORD(v12) = 261;
    v3 = (void *)PathCchAppend(Buffer, v12, v13);
    v4 = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        626,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        v3,
        v14,
        v16,
        v17);
      return v4;
    }
    v21 = 0;
    v24 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
    v2 = ClickNote::SaveScreenshotToFileAsync((char *)this - 52, Buffer, v6, &v21);
    if ( v2 >= 0 )
    {
      v9 = v21;
      v2 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
             v21,
             8u,
             v7);
      if ( v2 < 0 || (v2 = ((int (__thiscall *)(_DWORD, _DWORD **, char *))(*v9)[8])((*v9)[8], v9, &v22), v2 < 0) )
      {
        v8 = 634;
      }
      else
      {
        if ( v22 )
        {
          v18 = 0;
          v19 = 0;
          v20 = 0;
          LOBYTE(v24) = 1;
          DssTokenFromPath = (void *)ClickNoteCommon::MakeDssTokenFromPath(v14);
          v2 = (signed int)DssTokenFromPath;
          if ( (int)DssTokenFromPath >= 0 )
          {
            v11 = v18;
            v18 = 0;
            v20 = 0;
            v19 = 0;
            v2 = 0;
            *a2 = v11;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              639,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
              DssTokenFromPath,
              v15,
              v16,
              v17);
          }
          LOBYTE(v24) = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
          goto LABEL_17;
        }
        v2 = -2147467259;
        v8 = 635;
      }
    }
    else
    {
      v8 = 630;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (void *)v2,
      v14,
      v16,
      v17);
LABEL_17:
    v24 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
    return (void *)v2;
  }
  v2 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    625,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (void *)0x80004005,
    (unsigned int)v13,
    v16,
    v17);
  return (void *)v2;
}
