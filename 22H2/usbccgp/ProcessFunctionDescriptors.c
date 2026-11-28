/*
 * XREFs of ProcessFunctionDescriptors @ 0x1C002CB00
 * Callers:
 *     InvokeDeviceClassCallback @ 0x1C002607C (InvokeDeviceClassCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 *     RecordStartFailData @ 0x1C000F590 (RecordStartFailData.c)
 *     CleanFunctionDescriptorArray @ 0x1C0013750 (CleanFunctionDescriptorArray.c)
 *     ProcessCallbackData @ 0x1C002C900 (ProcessCallbackData.c)
 *     ValidateCallbackData @ 0x1C002CC34 (ValidateCallbackData.c)
 */

__int64 __fastcall ProcessFunctionDescriptors(__int64 a1, char *P, unsigned int a3, char **a4, unsigned int *a5)
{
  __int64 v6; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // edx
  unsigned int v15; // edi
  int v16; // eax
  int v17; // edx
  size_t Size; // [rsp+30h] [rbp-28h]

  *a4 = 0LL;
  v6 = a3;
  v11 = *(_QWORD *)(a1 + 56);
  v12 = *(_QWORD *)(a1 + 88);
  *a5 = 0;
  v13 = ValidateCallbackData(v12, v11, P, v6);
  v15 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v14,
        8,
        10,
        (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
        v13);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, v15, 0, -1610612727, 1179403074, *(void **)(a1 + 48), Size);
LABEL_8:
    CleanFunctionDescriptorArray(P, a3);
    return v15;
  }
  v16 = ProcessCallbackData(a1, a4, a5, P, a3);
  v15 = v16;
  if ( v16 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v17,
        8,
        11,
        (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
        v16);
    }
    goto LABEL_8;
  }
  return v15;
}
