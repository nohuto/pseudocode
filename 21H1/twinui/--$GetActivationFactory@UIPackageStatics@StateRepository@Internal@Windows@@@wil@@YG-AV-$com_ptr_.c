/*
 * XREFs of ??$GetActivationFactory@UIPackageStatics@StateRepository@Internal@Windows@@@wil@@YG?AV?$com_ptr_t@UIPackageStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PBG@Z @ 0x1012FE47
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z @ 0x1013005A (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

const unsigned __int16 *__thiscall wil::GetActivationFactory<Windows::Internal::StateRepository::IPackageStatics>(
        const unsigned __int16 *this)
{
  int v2; // ebx
  int v3; // ecx
  void *ActivationFactory; // eax
  const unsigned __int16 *result; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-44h]
  unsigned int v7; // [esp+0h] [ebp-44h]
  unsigned __int16 **v8; // [esp+4h] [ebp-40h]
  const char *v9; // [esp+4h] [ebp-40h]
  int v10; // [esp+8h] [ebp-3Ch]
  PCWSTR v11; // [esp+18h] [ebp-2Ch] BYREF
  HSTRING_HEADER v12; // [esp+1Ch] [ebp-28h] BYREF
  int v13; // [esp+30h] [ebp-14h]
  int v14; // [esp+40h] [ebp-4h]
  void *retaddr; // [esp+48h] [ebp+4h]

  v11 = L"Windows.Internal.StateRepository.Package";
  *(_DWORD *)this = 0;
  v14 = 0;
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v11, this, v6, v8);
  v14 = 1;
  v3 = *(_DWORD *)this;
  *(_DWORD *)this = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  ActivationFactory = (void *)RoGetActivationFactory(
                                *(_DWORD *)(v2 + 20),
                                &_GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419,
                                this);
  if ( (int)ActivationFactory < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      ActivationFactory,
      v7,
      v9,
      v10);
    __debugbreak();
  }
  LOBYTE(v14) = 0;
  result = this;
  v13 = 0;
  return result;
}
