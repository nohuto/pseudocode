/*
 * XREFs of ?GetInputStreamAt@CReadOnlyRandomAccessStream@@UAGJ_KPAPAUIInputStream@Streams@Storage@Windows@@@Z @ 0x103FA0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CReadOnlyRandomAccessStream::GetInputStreamAt(
        CReadOnlyRandomAccessStream *this,
        unsigned __int64 a2,
        struct Windows::Storage::Streams::IInputStream **a3)
{
  int v3; // edi
  int v4; // esi
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = 0;
  *a3 = 0;
  v3 = *((_DWORD *)this + 11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  v4 = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v3 + 12))(
         *(_DWORD *)(*(_DWORD *)v3 + 12),
         v3,
         &_GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
         &v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, struct Windows::Storage::Streams::IInputStream **))(*(_DWORD *)v6 + 32))(
           *(_DWORD *)(*(_DWORD *)v6 + 32),
           v6,
           a2,
           HIDWORD(a2),
           a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v4;
}
