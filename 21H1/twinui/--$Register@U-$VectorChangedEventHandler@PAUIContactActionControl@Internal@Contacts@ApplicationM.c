/*
 * XREFs of ??$Register@U?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IAEJPAU?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@2@@Z @ 0x1021A7E3
 * Callers:
 *     ??$CreateGitHelper@U?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YGJPAU?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@2@PAPAU3452@@Z @ 0x10219BE7 (--$CreateGitHelper@U-$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@Appli.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
        _DWORD *this,
        int a2)
{
  int result; // eax

  result = this[2];
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, int, int, GUID *, _DWORD *))(*(_DWORD *)dword_104400D8 + 12))(
             *(_DWORD *)(*(_DWORD *)dword_104400D8 + 12),
             dword_104400D8,
             a2,
             &_GUID_525019b7_f775_5795_9237_6b23381b30a9,
             this + 1);
  return result;
}
