/*
 * XREFs of ?InitTextScaleFactor@CImmersiveOpenWithUI@@AAEJXZ @ 0x102858E4
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIUISettings2@ViewManagement@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIUISettings2@ViewManagement@UI@1@@Z @ 0x10282AA3 (--$ActivateInstance@UIUISettings2@ViewManagement@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING_.c)
 */

void *__usercall CImmersiveOpenWithUI::InitTextScaleFactor@<eax>(CImmersiveOpenWithUI *this@<ecx>, int a2@<ebx>)
{
  HSTRING v3; // esi
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h] BYREF
  HSTRING string; // [esp+Ch] [ebp-1Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-18h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v9 = 0;
  if ( WindowsCreateStringReference(L"Windows.UI.ViewManagement.UISettings", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  v3 = string;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  v4 = (void *)Windows::Foundation::ActivateInstance<Windows::UI::ViewManagement::IUISettings2>(&v9, (int)v3, a2);
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v9 + 24))(
                   *(_DWORD *)(*(_DWORD *)v9 + 24),
                   v9,
                   (char *)this + 296);
    if ( (int)v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_9;
    }
    v5 = 1866;
  }
  else
  {
    v5 = 1865;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    v4,
    v7,
    v8,
    v9);
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return v4;
}
