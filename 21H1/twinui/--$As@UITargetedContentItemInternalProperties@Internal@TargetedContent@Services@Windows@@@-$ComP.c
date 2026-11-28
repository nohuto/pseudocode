/*
 * XREFs of ??$As@UITargetedContentItemInternalProperties@Internal@TargetedContent@Services@Windows@@@?$ComPtr@UITargetedContentItem@TargetedContent@Services@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UITargetedContentItemInternalProperties@Internal@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10395EB6
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentItem>::As<Windows::Services::TargetedContent::Internal::ITargetedContentItemInternalProperties>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_2b3a823f_4d5a_4980_a36f_107ca5a7ddbd,
           a2);
}
