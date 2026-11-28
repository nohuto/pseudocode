/*
 * XREFs of AleCacheAcceptBypass @ 0x1C006C554
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C00686A0 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeReceive @ 0x1C0070AF0 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     BuildEnumConditions @ 0x1C002CE44 (BuildEnumConditions.c)
 *     GetFlagsField @ 0x1C002D1B0 (GetFlagsField.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C00F1600 (WPP_SF_Dd.c)
 */

__int64 __fastcall AleCacheAcceptBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdi
  PDEVICE_OBJECT v9; // rcx
  __int64 v11; // rcx
  __int16 FlagsField; // ax
  __int64 v13; // r8
  int v14; // r9d
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // [rsp+70h] [rbp-90h] BYREF
  __int128 v24; // [rsp+78h] [rbp-88h] BYREF
  __int128 v25; // [rsp+88h] [rbp-78h]
  __int128 v26; // [rsp+98h] [rbp-68h] BYREF
  _OWORD v27[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-38h]
  _WORD v29[168]; // [rsp+D0h] [rbp-30h] BYREF

  v23 = 0;
  v28 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  memset(v27, 0, sizeof(v27));
  if ( a1 )
  {
    v11 = *(_QWORD *)(a3 + 496);
    *((_QWORD *)&v26 + 1) = v11 + 200;
    LODWORD(v26) = *(_DWORD *)(v11 + 64);
    BuildEnumConditions(
      a2,
      a6,
      (__int64)&v26,
      *(_QWORD *)(a6 + 72),
      a6 + 80,
      a4,
      *(_BYTE *)(a6 + 26),
      *(_WORD *)(a6 + 24),
      0,
      1,
      *(_DWORD *)(a6 + 64),
      1,
      (__int64)v29,
      &v23);
    FlagsField = GetFlagsField(a2);
    v29[4 * v13] = FlagsField;
    v15 = *(_DWORD *)(a6 + 44);
    *(_DWORD *)&v29[4 * v13 + 4] = 3;
    v16 = 3LL * (unsigned int)(v14 + 1);
    *(_DWORD *)&v29[4 * v13 + 8] = v15;
    *(_DWORD *)&v29[4 * v13 + 2] = 0;
    v17 = *(_QWORD *)(a5 + 48);
    v29[4 * v16] = 18;
    *(_DWORD *)&v29[4 * v16 + 4] = 4;
    *(_QWORD *)&v29[4 * v16 + 8] = a5 + 16;
    *(_DWORD *)&v29[4 * v16 + 2] = 0;
    v18 = 3LL * (unsigned int)(v14 + 2);
    v29[4 * v18] = 20;
    *(_DWORD *)&v29[4 * v18 + 4] = 3;
    *(_DWORD *)&v29[4 * v18 + 8] = *(_DWORD *)(v17 + 24);
    *(_DWORD *)&v29[4 * v18 + 2] = 0;
    v19 = 3LL * (unsigned int)(v14 + 3);
    v29[4 * v19] = 19;
    *(_DWORD *)&v29[4 * v19 + 4] = 3;
    v20 = *(_DWORD *)(v17 + 20);
    DWORD2(v25) = -1;
    *(_DWORD *)&v29[4 * v19 + 8] = v20;
    *(_DWORD *)&v29[4 * v19 + 2] = 0;
    v21 = 3LL * (unsigned int)(v14 + 4);
    v29[4 * v21] = 31;
    *(_DWORD *)&v29[4 * v21 + 4] = 4;
    *(_QWORD *)&v29[4 * v21 + 8] = a5 + 80;
    *(_DWORD *)&v29[4 * v21 + 2] = 0;
    *(_QWORD *)&v25 = v29;
    *(_QWORD *)((char *)&v24 + 4) = 0x200000001LL;
    LOWORD(v24) = a2;
    HIDWORD(v24) = v14 + 5;
  }
  v8 = KfdCheckAndCacheAcceptBypass(a2, a1 == 1, a6, &v24, v27);
  if ( !v8 )
  {
    if ( LODWORD(v27[0]) == 4098 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v22 = 17LL;
LABEL_17:
        WPP_SF_Dd(
          *((_QWORD *)v9 + 3),
          v22,
          &WPP_640446fb06463e0266e22931429f81de_Traceguids,
          *(unsigned __int16 *)(a6 + 24),
          *(unsigned __int8 *)(a6 + 26));
      }
    }
    else if ( LODWORD(v27[0]) == 7 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v22 = 18LL;
        goto LABEL_17;
      }
    }
  }
  KfdQueueLruCleanupWorkItem();
  if ( v8 )
    WfpReportError(v8, (int)"AleCacheAcceptBypass");
  return v8;
}
