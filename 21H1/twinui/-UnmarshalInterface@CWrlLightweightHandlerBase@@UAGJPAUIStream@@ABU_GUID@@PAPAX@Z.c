/*
 * XREFs of ?UnmarshalInterface@CWrlLightweightHandlerBase@@UAGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x103E15D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IAEJABU_GUID@@PAPAX@Z @ 0x103E1628 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CWrlLightweightHandlerBase::UnmarshalInterface(
        CWrlLightweightHandlerBase *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v4; // ecx
  int StdMarshaler; // esi
  void *v7; // [esp+8h] [ebp-4h] BYREF

  v7 = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v4, &v7);
  if ( StdMarshaler >= 0 )
    StdMarshaler = (*(int (__thiscall **)(_DWORD, void *, struct IStream *, const struct _GUID *, void **))(*(_DWORD *)v7 + 24))(
                     *(_DWORD *)(*(_DWORD *)v7 + 24),
                     v7,
                     a2,
                     a3,
                     a4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return StdMarshaler;
}
