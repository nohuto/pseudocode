/*
 * XREFs of ?v_GetCorrespondingShellView@CFilePickerController@@EAEJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@PA_NPAPAUIShellView@@@Z @ 0x1033AFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?v_GetCorrespondingShellView@CPickerController@@MAEJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@PA_NPAPAUIShellView@@@Z @ 0x10328940 (-v_GetCorrespondingShellView@CPickerController@@MAEJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@PA_N.c)
 */

int __thiscall CFilePickerController::v_GetCorrespondingShellView(
        CFilePickerController *this,
        struct IShellItem *a2,
        LPCITEMIDLIST pidl,
        bool *a4,
        struct IShellView **a5)
{
  _DWORD **v6; // ecx

  *a5 = 0;
  if ( a4 )
    *a4 = 0;
  v6 = (_DWORD **)*((_DWORD *)this + 151);
  if ( v6 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IShellView **))**v6)(
             **v6,
             v6,
             &_GUID_000214e3_0000_0000_c000_000000000046,
             a5);
  else
    return CPickerController::v_GetCorrespondingShellView(this, a2, pidl, a4, a5);
}
