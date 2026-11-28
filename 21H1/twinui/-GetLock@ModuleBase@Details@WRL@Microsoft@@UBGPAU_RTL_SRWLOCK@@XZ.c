/*
 * XREFs of ?GetLock@ModuleBase@Details@WRL@Microsoft@@UBGPAU_RTL_SRWLOCK@@XZ @ 0x100A47D0
 * Callers:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YGJPAVModuleBase@123@PAIABU_GUID@@PBUCreatorMap@123@PAPAUIUnknown@@@Z @ 0x100A4648 (-GetCacheEntry@Details@WRL@Microsoft@@YGJPAVModuleBase@123@PAIABU_GUID@@PBUCreatorMap@123@PAPAUI.c)
 * Callees:
 *     <none>
 */

struct _RTL_SRWLOCK *__stdcall Microsoft::WRL::Details::ModuleBase::GetLock(Microsoft::WRL::Details::ModuleBase *this)
{
  return (struct _RTL_SRWLOCK *)&Microsoft::WRL::Details::ModuleBase::moduleLock_;
}
