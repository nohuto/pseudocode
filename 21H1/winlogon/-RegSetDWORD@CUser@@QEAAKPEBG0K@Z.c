/*
 * XREFs of ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x140080AE8
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140008A10 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140015834 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall CUser::RegSetDWORD(HKEY *this, const WCHAR *a2, const WCHAR *a3, int a4)
{
  unsigned __int32 v5; // ebx
  HKEY hKey; // [rsp+38h] [rbp-10h] BYREF
  int Data; // [rsp+68h] [rbp+20h] BYREF

  Data = a4;
  hKey = 0LL;
  v5 = RegOpenKeyExW(this[28], a2, 0, 0x20006u, &hKey);
  if ( !v5 )
  {
    v5 = RegSetValueExW(hKey, a3, 0, 4u, (const BYTE *)&Data, 4u);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x42u,
          (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids,
          v5);
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
