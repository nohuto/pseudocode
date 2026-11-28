/*
 * XREFs of ??$Register@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@Windows@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IAEJPAU?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@2@@Z @ 0x10316BDC
 * Callers:
 *     ??$CreateGitHelper@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YGJPAU?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@2@PAPAU342@@Z @ 0x10315EA5 (--$CreateGitHelper@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storag_ea_10315EA5.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>(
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
             &_GUID_2b06bdac_983b_5552_b5c9_b0990a2db3a1,
             this + 1);
  return result;
}
