/*
 * XREFs of ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UAGJABU_GUID@@PAXK1KPAK@Z @ 0x103E1250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IAEJABU_GUID@@PAPAX@Z @ 0x103E1628 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CWrlLightweightHandlerBase::GetMarshalSizeMax(
        CWrlLightweightHandlerBase *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  const struct _GUID *v7; // ecx
  signed int StdMarshaler; // esi
  unsigned int v10; // [esp+0h] [ebp-18h]
  unsigned int v11; // [esp+0h] [ebp-18h]
  unsigned int *v12; // [esp+4h] [ebp-14h]
  unsigned int *v13; // [esp+4h] [ebp-14h]
  unsigned int v14; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v15; // [esp+10h] [ebp-8h] BYREF
  void *v16; // [esp+14h] [ebp-4h] BYREF

  v16 = 0;
  *a7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v7, &v16);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(int (__thiscall **)(_DWORD, void *, const struct _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *))(*(_DWORD *)v16 + 16))(
                     *(_DWORD *)(*(_DWORD *)v16 + 16),
                     v16,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     &v14);
    if ( StdMarshaler >= 0 )
    {
      StdMarshaler = (*(int (__thiscall **)(CWrlLightweightHandlerBase *, const struct _GUID *, void *, unsigned int, void *, unsigned int, char *))(*(_DWORD *)this + 40))(
                       this,
                       a2,
                       a3,
                       a4,
                       a5,
                       a6,
                       (char *)this + 8);
      if ( StdMarshaler >= 0 )
      {
        StdMarshaler = SizeTAdd(4, *((_DWORD *)this + 2), (int *)&v15, v10, v12);
        if ( StdMarshaler >= 0 )
          StdMarshaler = SizeTAdd(v15, v14, (int *)a7, v11, v13);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  return StdMarshaler;
}
