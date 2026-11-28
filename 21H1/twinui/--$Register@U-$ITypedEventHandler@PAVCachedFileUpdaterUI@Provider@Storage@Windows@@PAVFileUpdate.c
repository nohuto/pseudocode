/*
 * XREFs of ??$Register@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IAEJPAU?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@2@@Z @ 0x1031DD4A
 * Callers:
 *     ??$CreateGitHelper@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YGJPAU?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@2@PAPAU342@@Z @ 0x1031D605 (--$CreateGitHelper@U-$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFil.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>(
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
             &_GUID_ed56ab72_ebd3_52c8_b0ac_987d30090351,
             this + 1);
  return result;
}
