/*
 * XREFs of ?_Initialize@CExtensionListItem@@AAEJPAUIExtensionRegistration@Foundation@Windows@@PAUIExtensionStateManager@@@Z @ 0x103DD09B
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SGJPAUIExtensionRegistration@Foundation@Windows@@PAUIExtensionStateManager@@ABU_GUID@@PAPAX@Z @ 0x103DB2BA (-CreateInstance@CExtensionListItem@@SGJPAUIExtensionRegistration@Foundation@Windows@@PAUIExtensi.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 */

int __thiscall CExtensionListItem::_Initialize(
        CExtensionListItem *this,
        struct Windows::Foundation::IExtensionRegistration *a2,
        struct IExtensionStateManager *a3)
{
  if ( !a2 )
    return -2147467259;
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 5, (int)a2);
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 6, (int)a3);
  *((_BYTE *)this + 560) = 0;
  return (*(int (__thiscall **)(_DWORD, struct IExtensionStateManager *, CExtensionListItem *, char *))(*(_DWORD *)a3 + 12))(
           *(_DWORD *)(*(_DWORD *)a3 + 12),
           a3,
           this,
           (char *)this + 32);
}
