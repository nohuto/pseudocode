/*
 * XREFs of ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YG?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PBG@Z @ 0x103EEA33
 * Callers:
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YG_NXZ @ 0x103F2D84 (-IsEducationEnvironment@Policy@CreativeFramework@@YG_NXZ.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

const unsigned __int16 *__thiscall wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>(
        const unsigned __int16 *this)
{
  int v2; // ebx
  int v3; // ecx
  void *ActivationFactory; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-48h]
  unsigned int v7; // [esp+0h] [ebp-48h]
  unsigned __int16 **v8; // [esp+4h] [ebp-44h]
  const char *v9; // [esp+4h] [ebp-44h]
  int v10; // [esp+8h] [ebp-40h]
  const unsigned __int16 *v11; // [esp+18h] [ebp-30h] BYREF
  HSTRING_HEADER v12[2]; // [esp+1Ch] [ebp-2Ch] BYREF
  int v13; // [esp+44h] [ebp-4h]
  void *retaddr; // [esp+4Ch] [ebp+4h]

  *(_DWORD *)this = 0;
  v11 = L"Windows.System.Profile.EducationSettings";
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v12, (PCWSTR *)&v11, this, v6, v8);
  v13 = 1;
  v3 = *(_DWORD *)this;
  *(_DWORD *)this = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  ActivationFactory = (void *)RoGetActivationFactory(
                                *(_DWORD *)(v2 + 20),
                                &_GUID_fc53f0ef_4d3e_4e13_9b23_505f4d091e92,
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
  return this;
}
