/*
 * XREFs of sub_180477398 @ 0x180477398
 * Callers:
 *     sub_180476844 @ 0x180476844 (sub_180476844.c)
 *     sub_180477F7C @ 0x180477F7C (sub_180477F7C.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800FD1C4 @ 0x1800FD1C4 (sub_1800FD1C4.c)
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FE6CC (SHELL32_CloseAutoplayPrompt_0.c)
 *     sub_1800FEC8C @ 0x1800FEC8C (sub_1800FEC8C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801EC4EC (SHELL32_CDBurn_OnDeviceChange_0.c)
 */

void __fastcall sub_180477398(const WCHAR *dwItem1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  LONG v6; // ecx

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(dwItem1);
  sub_18005844C(v2 + 7);
  if ( !sub_1800FD1C4((__int64)dwItem1) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    (*(void (__fastcall **)(__int64, _QWORD, const WCHAR *))(*(_QWORD *)(v4 + 1176) + 24LL))(v4 + 1176, 0LL, dwItem1);
  }
  v5 = Global_WindowsStorage_Untyped_MountPoint(v3);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
  if ( !sub_1800FEC8C(dwItem1, 0) )
  {
    if ( sub_1800FD1C4((__int64)dwItem1) )
    {
      SHELL32_CDBurn_OnDeviceChange_0(0LL, dwItem1);
      v6 = 128;
    }
    else
    {
      v6 = 0x2000;
    }
    SHChangeNotify(v6, 5u, dwItem1, 0LL);
    SHELL32_CloseAutoplayPrompt_0((__int64)dwItem1);
  }
}
