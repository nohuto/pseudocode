/*
 * XREFs of ?CloneStream@CReadOnlyRandomAccessStream@@UAGJPAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F9B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PAU2345@@Details@WRL@Microsoft@@YGJPAPAUIRandomAccessStream@Streams@Storage@Windows@@$$QAPAU3456@@Z @ 0x103F89AC (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@.c)
 */

int __stdcall CReadOnlyRandomAccessStream::CloneStream(
        CReadOnlyRandomAccessStream *this,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  int v2; // edi
  int v3; // esi
  int v4; // esi
  struct Windows::Storage::Streams::IRandomAccessStream *v6; // [esp+Ch] [ebp-10h] BYREF
  int v7; // [esp+10h] [ebp-Ch] BYREF
  struct Windows::Storage::Streams::IRandomAccessStream *v8; // [esp+14h] [ebp-8h] BYREF
  _DWORD **v9; // [esp+18h] [ebp-4h] BYREF

  v7 = 0;
  *a2 = 0;
  v2 = *((_DWORD *)this + 11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  v3 = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v2 + 12))(
         *(_DWORD *)(*(_DWORD *)v2 + 12),
         v2,
         &_GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
         &v7);
  if ( v3 >= 0 )
  {
    v8 = 0;
    v4 = v7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    v3 = (*(int (__thiscall **)(_DWORD, int, struct Windows::Storage::Streams::IRandomAccessStream **))(*(_DWORD *)v4 + 48))(
           *(_DWORD *)(*(_DWORD *)v4 + 48),
           v4,
           &v8);
    if ( v3 >= 0 )
    {
      v9 = 0;
      v6 = v8;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
      v3 = Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream *>(
             &v9,
             &v6);
      if ( v3 >= 0 )
        v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct Windows::Storage::Streams::IRandomAccessStream **))**v9)(
               **v9,
               v9,
               &_GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
               a2);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v3;
}
