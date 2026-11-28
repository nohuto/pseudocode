/*
 * XREFs of ??$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@wil@@YG?AV?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@0@PBG@Z @ 0x1012FCA8
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z @ 0x1013005A (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$?0UIInspectable@@@?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QAE@PAUIInspectable@@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1012FC67 (--$-0UIInspectable@@@-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 */

void *__thiscall wil::ActivateInstance<Windows::Management::Deployment::Internal::IPackageManagerInternal>(void *this)
{
  int v2; // ebx
  _DWORD **v3; // ecx
  void *v4; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-40h]
  unsigned int v7; // [esp+0h] [ebp-40h]
  unsigned __int16 **v8; // [esp+4h] [ebp-3Ch]
  const char *v9; // [esp+4h] [ebp-3Ch]
  int v10; // [esp+8h] [ebp-38h]
  PCWSTR v11; // [esp+10h] [ebp-30h] BYREF
  _DWORD **v12; // [esp+14h] [ebp-2Ch] BYREF
  HSTRING_HEADER v13; // [esp+18h] [ebp-28h] BYREF
  int v14; // [esp+3Ch] [ebp-4h]
  void *retaddr; // [esp+44h] [ebp+4h]

  v12 = 0;
  v11 = L"Windows.Management.Deployment.Internal.PackageManagerInternal";
  v14 = 0;
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v13,
         &v11,
         L"Windows.Management.Deployment.Internal.PackageManagerInternal",
         v6,
         v8);
  LOBYTE(v14) = 1;
  v3 = v12;
  v12 = 0;
  if ( v3 )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v3)[2])((*v3)[2], v3);
  v4 = (void *)RoActivateInstance(*(_DWORD *)(v2 + 20), &v12);
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      v4,
      v7,
      v9,
      v10);
    __debugbreak();
  }
  LOBYTE(v14) = 0;
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(
    this,
    v12,
    (int)v11);
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v12);
  return this;
}
