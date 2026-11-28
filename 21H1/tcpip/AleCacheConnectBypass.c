/*
 * XREFs of AleCacheConnectBypass @ 0x1C005C520
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0059698 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     BuildEnumConditions @ 0x1C00680F8 (BuildEnumConditions.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 */

__int64 __fastcall AleCacheConnectBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdi
  PDEVICE_OBJECT v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // [rsp+70h] [rbp-90h] BYREF
  __int128 v13; // [rsp+78h] [rbp-88h] BYREF
  __int128 v14; // [rsp+88h] [rbp-78h]
  __int128 v15; // [rsp+98h] [rbp-68h] BYREF
  _OWORD v16[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v17; // [rsp+C8h] [rbp-38h]
  _BYTE v18[224]; // [rsp+D0h] [rbp-30h] BYREF

  v12 = 0;
  v17 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  memset(v16, 0, sizeof(v16));
  if ( a1 )
  {
    v10 = *(_QWORD *)(a3 + 496);
    *((_QWORD *)&v15 + 1) = v10 + 136;
    LODWORD(v15) = *(_DWORD *)(v10 + 48);
    BuildEnumConditions(
      a2,
      a4,
      (unsigned int)&v15,
      *(_QWORD *)(a4 + 32),
      a4 + 40,
      0LL,
      *(_BYTE *)(a4 + 26),
      0,
      *(_WORD *)(a4 + 24),
      0,
      0,
      0,
      (__int64)v18,
      (__int64)&v12);
    DWORD2(v14) = -1;
    *(_QWORD *)&v14 = v18;
    HIDWORD(v13) = v12;
    *(_QWORD *)((char *)&v13 + 4) = 0x200000001LL;
    LOWORD(v13) = a2;
  }
  v7 = KfdCheckAndCacheConnectBypass(a2, a1 == 1, a4, &v13, v16);
  if ( !v7 )
  {
    if ( LODWORD(v16[0]) == 4098 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v11 = 15LL;
LABEL_17:
        WPP_SF_Dd(
          *((_QWORD *)v8 + 3),
          v11,
          &WPP_70968587e0d534e4c01b128c802c6c58_Traceguids,
          *(unsigned __int16 *)(a4 + 24),
          *(unsigned __int8 *)(a4 + 26));
      }
    }
    else if ( LODWORD(v16[0]) == 7 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v11 = 16LL;
        goto LABEL_17;
      }
    }
  }
  KfdQueueLruCleanupWorkItem();
  if ( v7 )
    WfpReportError(v7, "AleCacheConnectBypass");
  return v7;
}
