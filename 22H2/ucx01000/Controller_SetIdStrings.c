/*
 * XREFs of Controller_SetIdStrings @ 0x1C001A410
 * Callers:
 *     _UcxControllerCreate @ 0x1C001B470 (_UcxControllerCreate.c)
 *     _UcxControllerSetIdStrings @ 0x1C001CA10 (_UcxControllerSetIdStrings.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     Controller_CleanupUnicodeString @ 0x1C0019060 (Controller_CleanupUnicodeString.c)
 *     Controller_DuplicateUnicodeString @ 0x1C0019138 (Controller_DuplicateUnicodeString.c)
 *     RtlUnicodeStringValidateWorker @ 0x1C001ADF0 (RtlUnicodeStringValidateWorker.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_SetIdStrings(
        __int64 a1,
        const UNICODE_STRING *a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4)
{
  size_t v7; // rdx
  __int64 v8; // rdi
  ULONG v9; // r8d
  int v10; // eax
  unsigned int v11; // ebx
  NTSTATUS v12; // eax
  size_t v13; // rdx
  ULONG v14; // r8d
  unsigned __int16 v15; // r9
  size_t v16; // rdx
  ULONG v17; // r8d
  int v19; // [rsp+28h] [rbp-20h]

  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0028870);
  v10 = *(_DWORD *)(v8 + 120);
  if ( v10 != 3 && v10 )
  {
    v11 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x2Au,
        (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
    goto LABEL_31;
  }
  v12 = RtlUnicodeStringValidateWorker(a2, v7, v9);
  v11 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_30;
    v15 = 43;
    goto LABEL_8;
  }
  v12 = RtlUnicodeStringValidateWorker(a3, v13, v14);
  v11 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_30;
    v15 = 44;
    goto LABEL_8;
  }
  v12 = RtlUnicodeStringValidateWorker(a4, v16, v17);
  v11 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_30;
    v15 = 45;
    goto LABEL_8;
  }
  if ( !a2->Length || !a3->Length || !a4->Length )
  {
    v11 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_31:
      Controller_CleanupUnicodeString(v8 + 1176);
      Controller_CleanupUnicodeString(v8 + 1192);
      Controller_CleanupUnicodeString(v8 + 1208);
      return v11;
    }
    v15 = 46;
    v19 = -1073741811;
    goto LABEL_29;
  }
  v12 = Controller_DuplicateUnicodeString(a2, (PUNICODE_STRING)(v8 + 1176));
  v11 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_30;
    v15 = 47;
    goto LABEL_8;
  }
  v12 = Controller_DuplicateUnicodeString(a3, (PUNICODE_STRING)(v8 + 1192));
  v11 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_30;
    v15 = 48;
    goto LABEL_8;
  }
  v12 = Controller_DuplicateUnicodeString(a4, (PUNICODE_STRING)(v8 + 1208));
  v11 = v12;
  if ( v12 >= 0 )
    return v11;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = 49;
LABEL_8:
    v19 = v12;
LABEL_29:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v15,
      (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
      v19);
  }
LABEL_30:
  if ( (v11 & 0x80000000) != 0 )
    goto LABEL_31;
  return v11;
}
