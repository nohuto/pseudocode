/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UViewInfo@NotesManager@@@std@@EAEXXZ @ 0x102F1910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall std::_Ref_count_obj<NotesManager::ViewInfo>::_Destroy(int *this)
{
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(this + 6);
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 5);
}
