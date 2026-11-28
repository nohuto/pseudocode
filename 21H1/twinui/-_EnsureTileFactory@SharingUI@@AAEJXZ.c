/*
 * XREFs of ?_EnsureTileFactory@SharingUI@@AAEJXZ @ 0x1037EB14
 * Callers:
 *     ?_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037EB6D (-_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall SharingUI::_EnsureTileFactory(SharingUI *this)
{
  HRESULT Instance; // esi
  LPVOID *v3; // edi
  LPVOID v4; // esi
  int v5; // edi
  float ElementScaleFactor; // [esp+0h] [ebp-10h]

  Instance = 0;
  v3 = (LPVOID *)((char *)this + 296);
  if ( !*((_DWORD *)this + 74) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 74);
    Instance = CoCreateInstance(&CLSID_TileElementFactory, 0, 1u, &_GUID_45dd8ce8_d6ab_494e_b39a_1c98706464fe, v3);
    if ( Instance >= 0 )
    {
      v4 = *v3;
      v5 = *(_DWORD *)*v3;
      ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
      return (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(v5 + 16))(
               *(_DWORD *)(v5 + 16),
               v4,
               LODWORD(ElementScaleFactor));
    }
  }
  return Instance;
}
