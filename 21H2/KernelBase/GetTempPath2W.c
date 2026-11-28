/*
 * XREFs of GetTempPath2W @ 0x1800B3F60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     GetTempPathW @ 0x1800704E0 (GetTempPathW.c)
 *     RtlStringCchCatNW @ 0x1800B4374 (RtlStringCchCatNW.c)
 *     RunningInSystem @ 0x1800B4458 (RunningInSystem.c)
 *     RtlStringCchCopyNW @ 0x180106CA0 (RtlStringCchCopyNW.c)
 */

DWORD __cdecl GetTempPath2W(DWORD BufferLength, LPWSTR Buffer)
{
  __int64 v2; // r14
  int v3; // r12d
  int v4; // r15d
  DWORD v5; // ebx
  ULONG v7; // eax
  SIZE_T MaximumLength; // r8
  NTSTATUS v10; // eax
  NTSTATUS v11; // ecx
  int v12; // edi
  _UNICODE_STRING *p_Value; // r8
  WCHAR v14; // dx
  unsigned int v15; // edi
  __int64 v16; // rdx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-10h] BYREF
  int v18; // [rsp+70h] [rbp+40h] BYREF

  v2 = BufferLength;
  v18 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v7 = RunningInSystem(&v18);
  if ( v7 )
  {
    RtlSetLastWin32Error(v7);
    return 0;
  }
  else if ( v18 )
  {
    *(_DWORD *)&Value.Length = 34209792;
    MaximumLength = 522LL;
    Value.Buffer = 0LL;
    while ( 1 )
    {
      Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, MaximumLength);
      if ( !Value.Buffer )
      {
        v11 = -1073741801;
LABEL_10:
        BaseSetLastNTError(v11);
        goto LABEL_11;
      }
      v10 = RtlQueryEnvironmentVariable_U(0LL, &BaseOsSystemTempVariableName, &Value);
      if ( v10 != -1073741789 )
        break;
      Value.MaximumLength = Value.Length;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
      MaximumLength = Value.MaximumLength;
    }
    if ( v10 == -1073741568 )
    {
      if ( RtlIsStateSeparationEnabled() )
      {
        v11 = -1073741568;
        goto LABEL_10;
      }
      v12 = 24;
      p_Value = (_UNICODE_STRING *)&xmmword_1802B7DE8;
      v3 = 1;
    }
    else
    {
      if ( v10 < 0 )
      {
        v11 = v10;
        goto LABEL_10;
      }
      p_Value = &Value;
      v14 = Value.Buffer[((unsigned __int64)Value.Length >> 1) - 1];
      v12 = v14 != 92 ? 2 : 0;
      LOBYTE(v4) = v14 != 92;
    }
    v15 = p_Value->Length + v12;
    v5 = (v15 + 2) >> 1;
    if ( (unsigned int)v2 >= v5 )
    {
      RtlStringCchCopyNW(Buffer, v2, p_Value->Buffer, (unsigned __int64)p_Value->Length >> 1);
      if ( v3 )
        RtlStringCchCatNW(Buffer, v2);
      if ( v4 )
      {
        v16 = v15 >> 1;
        Buffer[v16] = 0;
        Buffer[(unsigned int)(v16 - 1)] = 92;
      }
      v5 = v15 >> 1;
    }
LABEL_11:
    if ( Value.Buffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
    return v5;
  }
  else
  {
    return GetTempPathW(v2, Buffer);
  }
}
