/*
 * XREFs of ?GetUnmarshalClass@CWrlLightweightHandlerBase@@UAGJABU_GUID@@PAXK1KPAU2@@Z @ 0x103E1310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IAEJABU_GUID@@PAPAX@Z @ 0x103E1628 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CWrlLightweightHandlerBase::GetUnmarshalClass(
        CWrlLightweightHandlerBase *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        struct _GUID *a7)
{
  const struct _GUID *v7; // ecx
  int StdMarshaler; // esi
  void *v10; // [esp+8h] [ebp-4h] BYREF

  v10 = 0;
  *a7 = GUID_NULL;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v7, &v10);
  if ( StdMarshaler >= 0 )
    StdMarshaler = (*(int (__thiscall **)(_DWORD, void *, const struct _GUID *, void *, unsigned int, void *, unsigned int, struct _GUID *))(*(_DWORD *)v10 + 12))(
                     *(_DWORD *)(*(_DWORD *)v10 + 12),
                     v10,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return StdMarshaler;
}
