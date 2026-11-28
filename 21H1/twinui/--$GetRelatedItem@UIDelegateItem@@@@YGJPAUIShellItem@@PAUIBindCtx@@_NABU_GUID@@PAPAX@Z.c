/*
 * XREFs of ??$GetRelatedItem@UIDelegateItem@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x1032DFC2
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z @ 0x10331AFD (-GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall GetRelatedItem<IDelegateItem>(_DWORD **this, int a2, int a3, _DWORD *a4)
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
         &_GUID_3c5a1c94_c951_4cb7_bb6d_3b93f30cce93,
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
