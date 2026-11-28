/*
 * XREFs of ?RefreshUsageData@CExtensionList@@UAGJXZ @ 0x103DC1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetAt@CExtensionList@@UAGJIABU_GUID@@PAPAX@Z @ 0x103DB690 (-GetAt@CExtensionList@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AAEJXZ @ 0x103DD9B3 (-_RecordUsageDataLastWriteTime@CExtensionList@@AAEJXZ.c)
 */

int __stdcall CExtensionList::RefreshUsageData(CExtensionList *this)
{
  int v1; // esi
  unsigned int v2; // edi
  unsigned int v3; // eax
  unsigned int v5; // [esp+Ch] [ebp-8h]
  void *v6; // [esp+10h] [ebp-4h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = *((_DWORD *)this + 6);
  v5 = v3;
  do
  {
    if ( v2 >= v3 )
      break;
    v6 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
    v1 = CExtensionList::GetAt(
           (CExtensionList *)((char *)this + 8),
           v2,
           &_GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5,
           &v6);
    if ( v1 >= 0 )
      v1 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 12))(*(_DWORD *)(*(_DWORD *)v6 + 12), v6);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
    v3 = v5;
    ++v2;
  }
  while ( v1 >= 0 );
  if ( v1 >= 0 )
    return CExtensionList::_RecordUsageDataLastWriteTime(this);
  return v1;
}
