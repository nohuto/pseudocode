/*
 * XREFs of sub_18009A584 @ 0x18009A584
 * Callers:
 *     sub_180032938 @ 0x180032938 (sub_180032938.c)
 *     sub_18009A494 @ 0x18009A494 (sub_18009A494.c)
 *     sub_1802A0E30 @ 0x1802A0E30 (sub_1802A0E30.c)
 *     sub_1802A1CB0 @ 0x1802A1CB0 (sub_1802A1CB0.c)
 *     sub_1802A37A0 @ 0x1802A37A0 (sub_1802A37A0.c)
 *     sub_1802A385C @ 0x1802A385C (sub_1802A385C.c)
 *     SHELL32_938 @ 0x1802A3A90 (SHELL32_938.c)
 *     sub_1802A3AB8 @ 0x1802A3AB8 (sub_1802A3AB8.c)
 *     SHChangeNotifySuspendResume @ 0x1802A3BB0 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     sub_180061378 @ 0x180061378 (sub_180061378.c)
 *     sub_180067D18 @ 0x180067D18 (sub_180067D18.c)
 *     sub_1800B20B0 @ 0x1800B20B0 (sub_1800B20B0.c)
 *     sub_18023F73C @ 0x18023F73C (sub_18023F73C.c)
 */

__int64 __fastcall sub_18009A584(int a1)
{
  HWND *v2; // rax
  __int64 v4; // rbx
  HWND *v5; // rax

  if ( *(_QWORD *)Global_WindowsStorage_hwndSCN() )
  {
    v2 = (HWND *)Global_WindowsStorage_hwndSCN();
    if ( IsWindow(*v2) )
      return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( a1 == 1 )
  {
LABEL_8:
    v5 = (HWND *)Global_WindowsStorage_hwndSCN();
    sub_180061378(v5);
    return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( !sub_1800B20B0() )
  {
    if ( a1 != 2 || !(unsigned int)sub_18023F73C() )
      return *(_QWORD *)Global_WindowsStorage_hwndSCN();
    goto LABEL_8;
  }
  v4 = GetShellChangeNotifyWindow();
  if ( !sub_180067D18() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = v4;
    return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  return v4;
}
