/*
 * XREFs of ?OnScreenEnd@InputDialTelemetry@InputDial@@SGXXZ @ 0x1029001E
 * Callers:
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UAGJXZ @ 0x1028FBD0 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UAGJXZ.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 */

void __stdcall InputDial::InputDialTelemetry::OnScreenEnd()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _BYTE v2[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = (_QWORD *)*((_DWORD *)InputDial::InputDialTelemetry::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x200000000000LL) )
    _tlgWriteTransfer_EventWriteTransfer(v1, (unsigned __int8 *)byte_10059D4D, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
}
