/*
 * XREFs of ?_AddDialogButtons@CLockScreenConsentDialog@@AAEJXZ @ 0x102C6FF4
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QAEJXZ @ 0x102C6A47 (-CreateAndShow@CLockScreenConsentDialog@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z @ 0x102C68DE (-AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z.c)
 */

int __thiscall CLockScreenConsentDialog::_AddDialogButtons(CLockScreenConsentDialog *this)
{
  UINT v2; // esi
  int result; // eax
  WCHAR v4[128]; // [esp+Ch] [ebp-204h] BYREF
  WCHAR Buffer[128]; // [esp+10Ch] [ebp-104h] BYREF

  v2 = *((_DWORD *)this + 6) != 0 ? 10531 : 10510;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, *((_DWORD *)this + 6) != 0 ? 10530 : 10511, Buffer, 128) - 1) > 0x7F )
    return -2147024774;
  result = CMessageDialogHelper::AddButton(*((CMessageDialogHelper **)this + 3), 1u, (unsigned __int16 *)Buffer, 1);
  if ( result < 0 )
    return result;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v2, v4, 128) - 1) <= 0x7F )
    return CMessageDialogHelper::AddButton(*((CMessageDialogHelper **)this + 3), 0, (unsigned __int16 *)v4, 2);
  else
    return -2147024774;
}
