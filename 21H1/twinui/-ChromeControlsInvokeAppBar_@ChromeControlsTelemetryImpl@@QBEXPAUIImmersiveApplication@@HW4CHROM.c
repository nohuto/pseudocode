/*
 * XREFs of ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QBEXPAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x103EC335
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E80D0 (-InvokeAppBar@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __stdcall ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(int *a1, int a2, int a3)
{
  int v3; // eax
  _QWORD *v4; // esi
  int v5; // [esp+Ch] [ebp-70h] BYREF
  int v6; // [esp+10h] [ebp-6Ch] BYREF
  const WCHAR *v7; // [esp+14h] [ebp-68h] BYREF
  int v8; // [esp+18h] [ebp-64h]
  int v9; // [esp+1Ch] [ebp-60h]
  _BYTE v10[32]; // [esp+20h] [ebp-5Ch] BYREF
  const WCHAR *v11[13]; // [esp+40h] [ebp-3Ch] BYREF

  v7 = 0;
  v8 = 0;
  v9 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  v3 = *a1;
  v8 = -1;
  v9 = -1;
  if ( (*(int (__thiscall **)(_DWORD, int *, const WCHAR **))(v3 + 16))(*(_DWORD *)(v3 + 16), a1, &v7) >= 0 )
  {
    v4 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *(_DWORD *)v4 > 5u && _tlgKeywordOn(v4, 0x200000000000LL) )
    {
      v6 = a3;
      v5 = a2;
      v11[8] = (const WCHAR *)&v6;
      v11[10] = (const WCHAR *)4;
      v11[6] = (const WCHAR *)4;
      v11[9] = 0;
      v11[11] = 0;
      v11[4] = (const WCHAR *)&v5;
      v11[5] = 0;
      v11[7] = 0;
      _tlgCreate1Sz<unsigned short>(v11, v7);
      _tlgWriteTransfer_EventWriteTransfer(
        (int)v4,
        (unsigned __int8 *)&byte_10072D97,
        0,
        0,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
}
