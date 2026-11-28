/*
 * XREFs of GetImmersiveApplicationAppDataPath @ 0x18041C444
 * Callers:
 *     ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x1803F5F78 (-Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D1B8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180284BC4 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall GetImmersiveApplicationAppDataPath(PCNZWCH sourceString, __int64 a2, void **a3)
{
  int ActivationFactory; // ebx
  HSTRING v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v18; // [rsp+40h] [rbp-20h] BYREF
  HSTRING v19; // [rsp+48h] [rbp-18h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  ActivationFactory = WindowsCreateString(L"Windows.Management.Core.ApplicationDataManager", 0x2Eu, &string);
  if ( ActivationFactory >= 0 )
  {
    v6 = string;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    ActivationFactory = RoGetActivationFactory(v6, &GUID_1e1862e3_698e_49a1_9752_dee94925b9b3, &v16);
    if ( ActivationFactory >= 0 )
    {
      v7 = -1LL;
      v8 = -1LL;
      do
        ++v8;
      while ( sourceString[v8] );
      ActivationFactory = WindowsCreateString(sourceString, v8, &v19);
      if ( ActivationFactory >= 0 )
      {
        v9 = v16;
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v9 + 48LL))(
                              v9,
                              v19,
                              &v22);
        if ( ActivationFactory >= 0 )
        {
          v21 = 0LL;
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 96LL))(v22, &v21);
          if ( ActivationFactory >= 0 )
          {
            v17 = 0LL;
            ActivationFactory = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(
                                  &v21,
                                  &v17);
            if ( ActivationFactory >= 0 )
            {
              ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 96LL))(v17, &v18);
              if ( ActivationFactory >= 0 )
              {
                StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v18, 0LL);
                do
                  ++v7;
                while ( StringRawBuffer[v7] );
                ActivationFactory = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, StringRawBuffer, v7, v15, a3);
                WindowsDeleteString(v18);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          }
          v13 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
        WindowsDeleteString(v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      }
    }
    WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  return (unsigned int)ActivationFactory;
}
