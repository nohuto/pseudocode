/*
 * XREFs of ?Initialize@COpenCmdPromptAsAdmin@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69B5A2C0
 * Callers:
 *     ?Initialize@COpenPowershellAsAdmin@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69B5A320 (-Initialize@COpenPowershellAsAdmin@@UAGJPBGPAUIPropertyBag@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall COpenCmdPromptAsAdmin::Initialize(
        COpenCmdPromptAsAdmin *this,
        const unsigned __int16 *a2,
        IPropertyBag *propBag)
{
  PWSTR value; // [esp+10h] [ebp-14h] BYREF
  int v5; // [esp+20h] [ebp-4h]

  value = 0;
  v5 = 0;
  CoTaskMemFree(0);
  *((_BYTE *)this + 16) = PSPropertyBag_ReadStrAlloc(propBag, L"DoNotElevate", &value) >= 0;
  v5 = 1;
  CoTaskMemFree(value);
  return 0;
}
