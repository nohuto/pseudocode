/*
 * XREFs of ?_DisplayWaitFlyout@CPublishedItemsFolder@@AAEJPBG@Z @ 0x69B4B289
 * Callers:
 *     ?_WakeWithProgress@CPublishedItemsFolder@@AAEJXZ @ 0x69B4C37D (-_WakeWithProgress@CPublishedItemsFolder@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?WaitForHomeGroupMachineToWake@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69C42BE4 (-WaitForHomeGroupMachineToWake@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z.c)
 */

HRESULT __userpurge CPublishedItemsFolder::_DisplayWaitFlyout@<eax>(
        IUnknown **this@<ecx>,
        int a2@<esi>,
        unsigned __int16 *a3)
{
  HRESULT v3; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v5; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v6; // [esp+4h] [ebp-14h]
  unsigned int v7; // [esp+Ch] [ebp-Ch] BYREF
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF

  v3 = IUnknown_QueryService(
         this[21],
         (const GUID *const)&SID_ImmersiveHWNDProvider,
         &_GUID_00000114_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           &v7,
           a2);
    if ( v3 >= 0 )
      v3 = WaitForHomeGroupMachineToWake((HWND)a3, v5, v6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
