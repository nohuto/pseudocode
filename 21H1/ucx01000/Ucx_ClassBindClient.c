/*
 * XREFs of Ucx_ClassBindClient @ 0x1C0012BF0
 * Callers:
 *     <none>
 * Callees:
 *     Ucx_VerifyClientVersionAndFunctionCount @ 0x1C0012FC4 (Ucx_VerifyClientVersionAndFunctionCount.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     memmove @ 0x1C00221C0 (memmove.c)
 */

__int64 __fastcall Ucx_ClassBindClient(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rax
  __int64 result; // rax
  _QWORD *PoolWithTag; // rax
  int v7; // edx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      8,
      27,
      (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids);
  }
  v4 = *(_QWORD **)(a1 + 48);
  if ( v4 )
  {
    *v4 = 0LL;
    result = Ucx_VerifyClientVersionAndFunctionCount(a1);
    if ( (int)result >= 0 )
    {
      memmove(*(void **)(a1 + 32), &off_1C0027038, 8LL * *(unsigned int *)(a1 + 40));
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x10uLL, 0x44434855u);
      if ( PoolWithTag )
      {
        *(_DWORD *)PoolWithTag = 16;
        PoolWithTag[1] = v2;
        **(_QWORD **)(a1 + 48) = PoolWithTag;
        return 0LL;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v7) = 2;
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            v7,
            8,
            29,
            (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids);
        }
        return 3221225626LL;
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        8,
        28,
        (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids);
    }
    return 3221225485LL;
  }
  return result;
}
