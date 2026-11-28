/*
 * XREFs of ??$As@UIStringFeedbackItem2@@@?$ComPtr@UIStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIStringFeedbackItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1013DB61
 * Callers:
 *     ?_CaptureProcessed@StringFeedbackEngineExternal@@CGXABV?$ComPtr@UICaptureProcessedEventHandler@@@WRL@Microsoft@@ABV?$ComPtr@UIStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@@34@@Z @ 0x1013E237 (-_CaptureProcessed@StringFeedbackEngineExternal@@CGXABV-$ComPtr@UICaptureProcessedEventHandler@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem>::As<IStringFeedbackItem2>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_6d530b35_8101_4971_af4c_8e0e51112510,
           a2);
}
