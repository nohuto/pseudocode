/*
 * XREFs of ?Initialize@CPropertyStoreUndoUnit@@QAEJH@Z @ 0x69AB61E7
 * Callers:
 *     ?Load@CPropertyStoreUndoUnit@@QAGJPAUIStream@@@Z @ 0x69AB620E (-Load@CPropertyStoreUndoUnit@@QAGJPAUIStream@@@Z.c)
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QAEJPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@2H@Z @ 0x69AB6376 (-SetUndoInfo@CApplyPropertiesUndoUnit@@QAEJPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@.c)
 * Callees:
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 */

HRESULT __thiscall CPropertyStoreUndoUnit::Initialize(CPropertyStoreUndoUnit *this, int a2)
{
  void **v2; // esi

  v2 = (void **)((char *)this + 40);
  *((_DWORD *)this + 9) = a2;
  Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)this + 10);
  return PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v2);
}
