/*
 * XREFs of NlShimFwLayerDirectClassify @ 0x1C012CBF0
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C012D890 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C012DDEC (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C001E1D4 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C001F4F8 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0076C90 (WfpShimIndicateDiscardGeneral.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0077608 (ShimIndicateDiscardNoClassify.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C0128070 (WfpShimClassifyOutToIpFilterAction.c)
 *     NlShimSetFwLayerMetadata @ 0x1C012D46C (NlShimSetFwLayerMetadata.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C012D4CC (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C012E748 (WfpNlShimMarshalForwardFields.c)
 */

char __fastcall NlShimFwLayerDirectClassify(
        __int64 a1,
        unsigned __int16 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  _DWORD *v11; // rdi
  int v13; // r12d
  unsigned __int16 *v14; // rbx
  _SLIST_ENTRY *v15; // rbx
  int v16; // r8d
  int v17; // [rsp+20h] [rbp-79h]
  int v18; // [rsp+30h] [rbp-69h]
  KIRQL v19; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v20[7]; // [rsp+41h] [rbp-58h] BYREF
  void *v21; // [rsp+48h] [rbp-51h] BYREF
  _SLIST_ENTRY *v22; // [rsp+50h] [rbp-49h] BYREF
  __int128 v23; // [rsp+58h] [rbp-41h] BYREF
  __int64 v24; // [rsp+68h] [rbp-31h]
  __int128 v25; // [rsp+70h] [rbp-29h] BYREF
  __int128 v26; // [rsp+80h] [rbp-19h]
  __int64 v27; // [rsp+90h] [rbp-9h]

  v24 = a6;
  v25 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v19 = 0;
  v20[0] = 0;
  if ( (_QWORD *)*a3 == a3 )
  {
    *a8 = 0;
  }
  else if ( WfpShimGetStorageForClassifyValues(&v22, &v21, v20, &v19) )
  {
    v11 = v21;
    memset(v21, 0, 0x290uLL);
    *v11 = 0;
    v11[56] = 0;
    if ( a5 )
    {
      NlShimSetFwLayerMetadata(a4, v11);
      *((_QWORD *)v11 + 1) = a5;
    }
    else
    {
      NlShimSetvSwitchLayerMetadata(a6, a7, 0LL, v11);
    }
    if ( !(unsigned __int8)KfdDirectClassify(a2, a3[2], v11, *(_QWORD *)(a4 + 64), a3, &v25) )
    {
      WfpShimReturnStorageForClassifyValues(&v22, (_SLIST_ENTRY **)&v21, v20, &v19);
      return 0;
    }
    v13 = WfpShimClassifyOutToIpFilterAction((__int64)&v25);
    if ( v13 == 1 )
    {
      v14 = (unsigned __int16 *)a3[2];
      v23 = 0LL;
      if ( !v14 )
      {
        v15 = v22;
        WfpNlShimMarshalForwardFields(a5, v22);
        *((_QWORD *)&v23 + 1) = v15;
        v14 = (unsigned __int16 *)&v23;
        DWORD1(v23) = 15;
        LOWORD(v23) = a2;
      }
      memset(v11, 0, 0x290uLL);
      if ( a5 )
      {
        NlShimSetFwLayerMetadata(a4, v11);
        WfpShimIndicateDiscardGeneral(a2, v14, (__int64)v11, *(_QWORD *)(a4 + 64), 0, (__int64)&v25);
      }
      else
      {
        NlShimSetvSwitchLayerMetadata(v24, a7, 0LL, v11);
        ShimIndicateDiscardNoClassify(a2, (__int64)v14, (__int64)v11, *(_QWORD *)(a4 + 64), v16 & v17, v26, v16 & v18);
      }
    }
    WfpShimReturnStorageForClassifyValues(&v22, (_SLIST_ENTRY **)&v21, v20, &v19);
    *a8 = v13;
  }
  else
  {
    *a8 = 1;
  }
  return 1;
}
