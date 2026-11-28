/*
 * XREFs of ?get_ObjectModelAcidPrivate@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180308740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::get_ObjectModelAcidPrivate(HSTRING *this, HSTRING *a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WindowsDuplicateString(this[12], a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9D,
    (__int64)"shell\\twinui\\picker\\apptoapp\\FileSavePickerUI.h",
    (const char *)(unsigned int)v2);
  return v3;
}
