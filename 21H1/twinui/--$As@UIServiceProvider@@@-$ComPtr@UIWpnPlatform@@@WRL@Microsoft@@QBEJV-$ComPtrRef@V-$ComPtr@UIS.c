/*
 * XREFs of ??$As@UIServiceProvider@@@?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x102FD883
 * Callers:
 *     ?v_QueryService@CNotificationManager@@MAEJABU_GUID@@0PAPAX@Z @ 0x102FDF40 (-v_QueryService@CNotificationManager@@MAEJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IWpnPlatform>::As<IServiceProvider>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           a2);
}
