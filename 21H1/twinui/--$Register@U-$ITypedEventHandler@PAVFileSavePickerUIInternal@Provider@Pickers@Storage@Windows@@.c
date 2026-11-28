/*
 * XREFs of ??$Register@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IAEJPAU?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@2@@Z @ 0x1031B456
 * Callers:
 *     ??$CreateGitHelper@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YGJPAU?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@2@PAPAU342@@Z @ 0x1031AB16 (--$CreateGitHelper@U-$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Wi.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>(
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
             &_GUID_b3a53f8c_81c0_5ec6_86ab_93a811448271,
             this + 1);
  return result;
}
