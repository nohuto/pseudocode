/*
 * XREFs of ?Close@CReadOnlyRandomAccessStream@@UAGJXZ @ 0x103F9BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CReadOnlyRandomAccessStream::Close(CReadOnlyRandomAccessStream *this)
{
  int v1; // edi
  int v2; // esi
  int v4; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v1 = *((_DWORD *)this + 7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  v2 = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v1 + 12))(
         *(_DWORD *)(*(_DWORD *)v1 + 12),
         v1,
         &_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
         &v4);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 24))(*(_DWORD *)(*(_DWORD *)v4 + 24), v4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  return v2;
}
