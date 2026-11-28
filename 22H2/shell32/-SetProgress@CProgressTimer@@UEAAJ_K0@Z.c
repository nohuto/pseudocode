/*
 * XREFs of ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x1803F4070
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_AddData@CProgressTimer@@AEAAX_K0@Z @ 0x1803F4848 (-_AddData@CProgressTimer@@AEAAX_K0@Z.c)
 */

__int64 __fastcall CProgressTimer::SetProgress(CProgressTimer *this, unsigned __int64 a2, __int64 a3)
{
  unsigned int v6; // esi
  LARGE_INTEGER v7; // rbp
  unsigned __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r15
  LONGLONG v11; // rbx
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-40h] BYREF

  v6 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 2222) )
  {
    v7 = *(LARGE_INTEGER *)((char *)this + 8896);
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v7 = PerformanceCount;
  }
  v8 = *((_QWORD *)this + 1115);
  v9 = *((_QWORD *)this + 1121);
  v10 = *((_QWORD *)this + 1120);
  *((_QWORD *)this + 1116) = a3;
  v11 = v7.QuadPart - *((_QWORD *)this + 1122);
  v20 = v8;
  PerformanceCount.QuadPart = 0LL;
  *((_QWORD *)this + 1115) = a2;
  *((LARGE_INTEGER *)this + 1114) = v7;
  *((_QWORD *)this + 1121) = a2;
  *((LARGE_INTEGER *)this + 1120) = v7;
  QueryPerformanceFrequency(&PerformanceCount);
  v13 = (PerformanceCount.QuadPart + 999) / 1000;
  if ( (v11 + v13 - 1) / v13 <= 0x64 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v13,
        &Shell32_CopyEngine_ProgressUpdateSkipped,
        v12,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v20);
  }
  else
  {
    if ( v20 < a2 )
    {
      v14 = *((_QWORD *)this + 1113);
      v15 = *((_QWORD *)this + 1117);
      v16 = *((_QWORD *)this + 1118);
      if ( v14 )
      {
        v10 = *((_QWORD *)this + 1114);
        v9 = *((_QWORD *)this + 1115);
        v17 = v10 - v15 - v14;
      }
      else
      {
        v17 = v10 - v15;
      }
      *((_QWORD *)this + 1117) = v10;
      *((_QWORD *)this + 1118) = v9;
      CProgressTimer::_AddData(this, v17, v9 - v16);
      v6 = 0;
    }
    *((_QWORD *)this + 1113) = 0LL;
    *((LARGE_INTEGER *)this + 1122) = v7;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v6;
}
