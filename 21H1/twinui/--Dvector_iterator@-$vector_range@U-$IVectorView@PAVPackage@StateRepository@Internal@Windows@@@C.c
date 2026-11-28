/*
 * XREFs of ??Dvector_iterator@?$vector_range@U?$IVectorView@PAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QAEABV?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x1012FFDD
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z @ 0x1013005A (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int *__thiscall wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator::operator*(
        int *this)
{
  int *v2; // edi
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v2 = this + 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 2);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)*this + 24))(
                 *(_DWORD *)(*(_DWORD *)*this + 24),
                 *this,
                 this[1],
                 v2);
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v3,
      v5,
      v6,
      savedregs);
    __debugbreak();
  }
  return v2;
}
