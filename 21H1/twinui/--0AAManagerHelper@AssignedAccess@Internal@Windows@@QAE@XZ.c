/*
 * XREFs of ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QAE@XZ @ 0x103BF4FF
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x100F6D21 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIAssignedAccessManager@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIAssignedAccessManager@AssignedAccess@Internal@1@@Z @ 0x103BF391 (--$ActivateInstance@UIAssignedAccessManager@AssignedAccess@Internal@Windows@@@Foundation@Windows.c)
 */

Windows::Internal::AssignedAccess::AAManagerHelper *__usercall Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper@<eax>(
        Windows::Internal::AssignedAccess::AAManagerHelper *this@<ecx>,
        int a2@<ebx>)
{
  HSTRING_HEADER hstringHeader; // [esp+4h] [ebp-1Ch] BYREF
  int v5; // [esp+18h] [ebp-8h]

  v5 = 0;
  *(_DWORD *)this = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.AssignedAccess.AssignedAccessManager",
    0x36u,
    0x35u);
  *((_DWORD *)this + 1) = Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessManager>(
                            this,
                            v5,
                            a2);
  return this;
}
