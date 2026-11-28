/*
 * XREFs of ?get_Position@CReadOnlyRandomAccessStream@@UAGJPA_K@Z @ 0x103FC6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CReadOnlyRandomAccessStream::get_Position(CReadOnlyRandomAccessStream *this, unsigned __int64 *a2)
{
  int v2; // edi
  int v3; // esi
  int v5; // [esp+Ch] [ebp-4h] BYREF

  v5 = 0;
  *a2 = 0LL;
  v2 = *((_DWORD *)this + 11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  v3 = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v2 + 12))(
         *(_DWORD *)(*(_DWORD *)v2 + 12),
         v2,
         &_GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, unsigned __int64 *))(*(_DWORD *)v5 + 40))(
           *(_DWORD *)(*(_DWORD *)v5 + 40),
           v5,
           a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v3;
}
