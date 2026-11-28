/*
 * XREFs of ?ReadAsync@CReadOnlyRandomAccessStream@@UAGJPAUIBuffer@Streams@Storage@Windows@@IW4InputStreamOptions@345@PAPAU?$IAsyncOperationWithProgress@PAUIBuffer@Streams@Storage@Windows@@I@Foundation@5@@Z @ 0x103FB2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CReadOnlyRandomAccessStream::ReadAsync(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v5; // edi
  int v6; // esi
  int v8; // [esp+Ch] [ebp-4h] BYREF

  v8 = 0;
  *a5 = 0;
  v5 = *(_DWORD *)(a1 + 36);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  v6 = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v5 + 12))(
         *(_DWORD *)(*(_DWORD *)v5 + 12),
         v5,
         &_GUID_905a0fe2_bc53_11df_8c49_001e4fc686da,
         &v8);
  if ( v6 >= 0 )
    v6 = (*(int (__thiscall **)(_DWORD, int, int, int, int, _DWORD *))(*(_DWORD *)v8 + 24))(
           *(_DWORD *)(*(_DWORD *)v8 + 24),
           v8,
           a2,
           a3,
           a4,
           a5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v6;
}
