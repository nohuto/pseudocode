/*
 * XREFs of ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F392
 * Callers:
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F782 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CDCompAbstractThumbnail::_InitializeCenterTransform(CDCompAbstractThumbnail *this)
{
  _DWORD *v2; // edi
  int v3; // esi
  int result; // eax
  float v5; // [esp+20h] [ebp-4h]
  float v6; // [esp+20h] [ebp-4h]
  float v7; // [esp+20h] [ebp-4h]
  float v8; // [esp+20h] [ebp-4h]

  v2 = (_DWORD *)((char *)this + 48);
  if ( *((_DWORD *)this + 12)
    || (v3 = *((_DWORD *)this + 72),
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 12),
        result = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v3 + 40))(
                   *(_DWORD *)(*(_DWORD *)v3 + 40),
                   v3,
                   v2),
        result >= 0) )
  {
    v5 = (float)-*((_DWORD *)this + 6);
    v6 = v5 * 0.5;
    result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v2 + 16))(
               *(_DWORD *)(*(_DWORD *)*v2 + 16),
               *v2,
               LODWORD(v6));
    if ( result >= 0 )
    {
      v7 = (float)-*((_DWORD *)this + 7);
      v8 = v7 * 0.5;
      return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v2 + 24))(
               *(_DWORD *)(*(_DWORD *)*v2 + 24),
               *v2,
               LODWORD(v8));
    }
  }
  return result;
}
