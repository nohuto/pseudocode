/*
 * XREFs of ?GetProvider@CFileSavePickerActivatedEventArgs@@UAGJPAPAUIUnknown@@@Z @ 0x1030BB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall CFileSavePickerActivatedEventArgs::GetProvider(CFileExtensionVector **this, struct IUnknown **a2)
{
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  *a2 = 0;
  if ( this[13] )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(this + 13);
    *a2 = (struct IUnknown *)this[13];
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      172,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\FileSavePickerUI.h",
      (void *)0x80070490,
      v3,
      v4,
      savedregs);
    return -2147023728;
  }
}
