/*
 * XREFs of ?GetUserAssistWorker@UserAssistImpl@@YGPAUIShellUserAssist@@ABU_GUID@@@Z @ 0x10212C48
 * Callers:
 *     ?GetCachedUserAssist@UserAssistImpl@@YGJPAPAUIShellUserAssist@@@Z @ 0x102128D3 (-GetCachedUserAssist@UserAssistImpl@@YGJPAPAUIShellUserAssist@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

struct IShellUserAssist *__thiscall UserAssistImpl::GetUserAssistWorker(void *ecx0)
{
  LPUNKNOWN v1; // ecx
  signed __int32 v2; // ecx
  LPVOID ppv; // [esp+0h] [ebp-4h] BYREF

  ppv = ecx0;
  v1 = UserAssistImpl::g_cachedUserAssist;
  if ( !UserAssistImpl::g_cachedUserAssist )
  {
    if ( CoCreateInstance(
           &_GUID_dd313e04_feff_11d1_8ecd_0000f87a470c,
           0,
           0x403u,
           &_GUID_49b36d57_5fd2_45a7_981b_06028d577a47,
           &ppv) < 0 )
    {
      v2 = -1;
      ppv = (LPVOID)-1;
    }
    else
    {
      SHPinDllOfCLSID(&_GUID_dd313e04_feff_11d1_8ecd_0000f87a470c);
      v2 = (signed __int32)ppv;
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)&UserAssistImpl::g_cachedUserAssist, v2, 0)
      && ppv != (LPVOID)-1 )
    {
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    v1 = UserAssistImpl::g_cachedUserAssist;
  }
  return (IUnknown_vtbl **)((char *)&v1->__vftable + 1) != 0 ? (struct IShellUserAssist *)v1 : 0;
}
