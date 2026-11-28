/*
 * XREFs of NtfsWriteRawExceptionFilter @ 0x1C004AE38
 * Callers:
 *     NtfsWriteRawEncrypted @ 0x1C022F378 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteRawExceptionFilter(__int64 a1, NTSTATUS **a2, unsigned __int64 a3, __int64 a4, _BYTE *a5)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  NTSTATUS *v10; // rax
  unsigned __int64 v11; // rcx

  v8 = 1;
  v9 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v9 != 294
    && (_DWORD)v9
    && (unsigned int)(v9 - 298) > 1
    && (unsigned int)v9 < 0xFFFFFFED
    && (_DWORD)v9 != -1073741608
    && (_DWORD)v9 != -1073741802
    && (unsigned int)(v9 + 2147483643) > 1
    && (_DWORD)v9 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v9, 1197138LL);
  }
  v10 = *a2;
  if ( **a2 != -1073741819 || *((_QWORD *)v10 + 4) || (v11 = *((_QWORD *)v10 + 5), v11 < a3) || v11 >= a3 + a4 )
  {
    *a5 = 0;
    return FsRtlIsNtstatusExpected(**a2) != 0;
  }
  else
  {
    *a5 = 1;
  }
  return v8;
}
