/*
 * XREFs of CheckAcceptBypassOnListeningSocket @ 0x1C0017E70
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0014150 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     IsLayerBypassAllowed @ 0x1C004992C (IsLayerBypassAllowed.c)
 *     WPP_SF_Dd @ 0x1C00EFEF0 (WPP_SF_Dd.c)
 */

__int64 __fastcall CheckAcceptBypassOnListeningSocket(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        _OWORD *a6)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v9; // r15
  unsigned __int16 v10; // r12
  unsigned int v11; // r14d
  int v12; // eax
  __int64 v14; // rcx
  void *v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  _DWORD v21[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h]
  _DWORD v23[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v24; // [rsp+78h] [rbp-8h]

  v6 = (__int64)a6;
  v7 = 0LL;
  a5 = 0;
  v23[1] = 0;
  v21[1] = 0;
  *a6 = 0LL;
  v9 = 0LL;
  v10 = 44;
  v11 = a4;
  *(_OWORD *)(v6 + 16) = 0LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  if ( a2 != 2 )
    v10 = 46;
  KfdGetLayerCacheEpoch(v10, &a5);
  if ( a5 == *(_DWORD *)(a1 + 376) )
  {
    v12 = 7;
    if ( *(_DWORD *)(a1 + 380) == 1 )
      v12 = 4098;
    *(_DWORD *)v6 = v12;
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 488);
    v15 = &gAleNullSid;
    LODWORD(v16) = 0;
    v24 = *(_QWORD *)(v14 + 16);
    v17 = *(unsigned __int16 *)(v14 + 10);
    v18 = *(_QWORD *)(a1 + 496);
    v23[0] = v17;
    v22 = v18 + 200;
    v21[0] = *(_DWORD *)(v18 + 64);
    if ( *(_QWORD *)(a1 + 480) )
      v16 = *(_QWORD *)(a1 + 480);
    if ( *(_QWORD *)(v18 + 256) )
      v15 = *(void **)(v18 + 256);
    v19 = *(_QWORD *)(v18 + 136);
    if ( v19 )
      v9 = *(_QWORD *)(*(_QWORD *)(v19 + 8) + 32LL);
    v20 = IsLayerBypassAllowed(
            v10,
            v16,
            (unsigned __int16)v11,
            (_DWORD)v15,
            (__int64)v23,
            (__int64)v21,
            (__int64)v15,
            v9,
            (*(_DWORD *)(a1 + 32) & 0x2000) != 0,
            *(_DWORD *)(a1 + 516),
            v6);
    v7 = v20;
    if ( v20 )
    {
      WfpReportError(v20, (int)"CheckAcceptBypassOnListeningSocket");
    }
    else
    {
      *(_DWORD *)(a1 + 376) = a5;
      if ( *(_DWORD *)v6 == 4098 )
      {
        *(_DWORD *)(a1 + 380) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_640446fb06463e0266e22931429f81de_Traceguids, v11, 6);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 380) = 0;
      }
    }
  }
  return v7;
}
