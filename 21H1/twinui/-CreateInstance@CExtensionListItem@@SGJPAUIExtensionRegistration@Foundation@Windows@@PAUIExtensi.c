/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SGJPAUIExtensionRegistration@Foundation@Windows@@PAUIExtensionStateManager@@ABU_GUID@@PAPAX@Z @ 0x103DB2BA
 * Callers:
 *     ?_Initialize@CExtensionList@@AAEJPBG0@Z @ 0x103DCDB0 (-_Initialize@CExtensionList@@AAEJPBG0@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionListItem@@@12@XZ @ 0x103D9DD8 (--$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCExtensionListItem@@@12@X.c)
 *     ?_Initialize@CExtensionListItem@@AAEJPAUIExtensionRegistration@Foundation@Windows@@PAUIExtensionStateManager@@@Z @ 0x103DD09B (-_Initialize@CExtensionListItem@@AAEJPAUIExtensionRegistration@Foundation@Windows@@PAUIExtension.c)
 */

int __userpurge CExtensionListItem::CreateInstance@<eax>(
        struct IExtensionStateManager *a1@<edx>,
        struct Windows::Foundation::IExtensionRegistration *a2@<ecx>,
        struct Windows::Foundation::IExtensionRegistration *a3,
        struct IExtensionStateManager *a4,
        const struct _GUID *a5,
        void **a6)
{
  CExtensionListItem *v7; // esi
  int v8; // edi
  CExtensionListItem *v11; // [esp+10h] [ebp-4h] BYREF

  *(_DWORD *)a4 = 0;
  Microsoft::WRL::Details::Make<CExtensionListItem,>(&v11);
  v7 = v11;
  if ( !v11 )
    return -2147024882;
  v8 = CExtensionListItem::_Initialize(v11, a2, a1);
  if ( v8 >= 0 )
    v8 = (**(int (__thiscall ***)(_DWORD, CExtensionListItem *, GUID *, struct IExtensionStateManager *))v7)(
           **(_DWORD **)v7,
           v7,
           &_GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
           a4);
  (*(void (__thiscall **)(_DWORD, CExtensionListItem *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v8;
}
