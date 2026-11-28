/*
 * XREFs of ?ReleaseMarshalData@CWrlLightweightHandlerBase@@UAGJPAUIStream@@@Z @ 0x103E1540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IAEJABU_GUID@@PAPAX@Z @ 0x103E1628 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CWrlLightweightHandlerBase::ReleaseMarshalData(CWrlLightweightHandlerBase *this, struct IStream *a2)
{
  const struct _GUID *v2; // ecx
  int StdMarshaler; // esi
  void *v5; // [esp+4h] [ebp-4h] BYREF

  v5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v2, &v5);
  if ( StdMarshaler >= 0 )
    StdMarshaler = (*(int (__thiscall **)(_DWORD, void *, struct IStream *))(*(_DWORD *)v5 + 28))(
                     *(_DWORD *)(*(_DWORD *)v5 + 28),
                     v5,
                     a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  return StdMarshaler;
}
