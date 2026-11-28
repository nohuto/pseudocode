/*
 * XREFs of ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x103227E1
 * Callers:
 *     ?GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z @ 0x10324066 (-GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x103311CD (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall GetRelatedItem<IIdentityName>(_DWORD **this, int a2, int a3, _DWORD *a4)
{
  int v5; // edi
  int v7; // [esp+Ch] [ebp-8h] BYREF
  _DWORD **v8; // [esp+10h] [ebp-4h] BYREF

  *a4 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, const GUID *, GUID *, int *))(*this)[3])(
         (*this)[3],
         this,
         0,
         &BHID_SFObject,
         &_GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v7) < 0 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**this)(
             **this,
             this,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v7 + 16))(*(_DWORD *)(*(_DWORD *)v7 + 16), v7, &v8);
  if ( v5 >= 0 )
  {
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v8)(
           **v8,
           v8,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a4);
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v8)[2])((*v8)[2], v8);
  }
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  if ( v5 < 0 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**this)(
             **this,
             this,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  return v5;
}
