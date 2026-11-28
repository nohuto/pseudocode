/*
 * XREFs of TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0188F24
 * Callers:
 *     TxfStartRm @ 0x1C018A594 (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     WPP_SF_sq_guid_ @ 0x1C004B8D8 (WPP_SF_sq_guid_.c)
 *     TxfReadTopsMetadataStream @ 0x1C01890F8 (TxfReadTopsMetadataStream.c)
 */

__int64 __fastcall TxfMergeTopsDefaultSettingsWithSpecifiedSettings(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // edx
  int v12; // eax
  char v13; // r8
  __int64 v14; // rax
  unsigned int v15; // ecx
  int v16; // ecx
  __int64 v18; // [rsp+20h] [rbp-39h]
  int v19; // [rsp+28h] [rbp-31h]
  int v20; // [rsp+30h] [rbp-29h]
  int v21; // [rsp+38h] [rbp-21h]
  __int64 v22; // [rsp+80h] [rbp+27h] BYREF
  __int64 v23[5]; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 v24; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+D8h] [rbp+7Fh] BYREF

  LOBYTE(v25) = a4;
  v4 = 0;
  if ( !a2 )
    goto LABEL_19;
  v8 = *(_QWORD *)(a2 + 288);
  if ( !v8 )
    goto LABEL_19;
  v9 = v8;
  v22 = 0LL;
  v10 = *(_QWORD *)(v8 + 168);
  v23[0] = 0LL;
  LOWORD(v25) = 0;
  LOWORD(v24) = 0;
  NtfsAcquireSharedFcb(a1, v10, v9, 0);
  TxfReadTopsMetadataStream(
    a1,
    v18,
    v19,
    v20,
    v21,
    0LL,
    0LL,
    (__int64)&v22,
    (__int64)&v22 + 4,
    (__int64)v23,
    (__int64)&v25,
    (__int64)&v24,
    (__int64)v23 + 4);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), 0);
  v11 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 & 0x41) == 0 && (_DWORD)v22 != -1 )
  {
    if ( (_DWORD)v22 )
    {
      *(_DWORD *)(a3 + 20) = v22;
      v11 = v11 & 0xFFFFFFBE | 1;
    }
    else
    {
      *(_DWORD *)(a3 + 20) = 0;
      v11 = v11 & 0xFFFFFFBE | 0x40;
    }
    *(_DWORD *)a3 = v11;
  }
  if ( (v11 & 0x82) == 0 && HIDWORD(v22) != -1 )
  {
    if ( HIDWORD(v22) )
    {
      *(_DWORD *)(a3 + 16) = HIDWORD(v22);
      v11 = v11 & 0xFFFFFF7D | 2;
    }
    else
    {
      *(_DWORD *)(a3 + 16) = 0;
      v11 = v11 & 0xFFFFFF7D | 0x80;
    }
    *(_DWORD *)a3 = v11;
  }
  if ( (v11 & 0x18) == 0 )
  {
    v12 = v23[0];
    if ( LODWORD(v23[0]) != -1 )
    {
      if ( SLODWORD(v23[0]) >= 0 )
      {
        v11 = v11 & 0xFFFFFFE7 | 8;
      }
      else
      {
        v12 = v23[0] & 0x7FFFFFFF;
        v11 = v11 & 0xFFFFFFE7 | 0x10;
      }
      *(_DWORD *)(a3 + 24) = v12;
      *(_DWORD *)a3 = v11;
    }
  }
  if ( (v11 & 0x20) == 0 && (_WORD)v25 != 0xFFFF )
  {
    if ( (_WORD)v25 )
    {
      v11 |= 0x20u;
      *(_DWORD *)(a3 + 28) = (unsigned __int16)v25;
    }
    else
    {
      v11 &= ~0x20u;
      *(_DWORD *)(a3 + 28) = 0;
    }
    *(_DWORD *)a3 = v11;
  }
  if ( (v11 & 0x400) == 0 && (_WORD)v24 != 0xFFFF )
  {
    v11 |= 0x400u;
    *(_WORD *)(a3 + 38) = v24;
    *(_DWORD *)a3 = v11;
  }
  if ( (v11 & 0x3000) != 0 )
    goto LABEL_19;
  v13 = BYTE4(v23[0]);
  if ( (BYTE4(v23[0]) & 0xC) != 0xC )
  {
    v14 = *(_QWORD *)(a2 + 16);
    if ( a2 == *(_QWORD *)(v14 + 6296) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 248) + 16LL) + 48LL) & 0x100) != 0 )
      goto LABEL_26;
    if ( (v23[0] & 0x400000000LL) != 0 )
    {
      v11 |= 0x1000u;
      *(_DWORD *)a3 = v11;
    }
    if ( (v13 & 8) != 0 )
LABEL_26:
      *(_DWORD *)a3 = v11 | 0x2000;
LABEL_19:
    v15 = *(_DWORD *)a3;
    if ( (*(_DWORD *)a3 & 0x400) == 0 )
    {
      v15 |= 0x400u;
      *(_WORD *)(a3 + 38) = 1;
      *(_DWORD *)a3 = v15;
    }
    if ( (v15 & 0x3000) == 0 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6296LL) )
        v16 = v15 | 0x2000;
      else
        v16 = v15 | 0x1000;
      *(_DWORD *)a3 = v16;
    }
    return v4;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x20u,
      (__int64)&WPP_525459da9d42324cc16d1bd0cefdd3f6_Traceguids,
      "TxfMergeTopsDefaultSettingsWithSpecifiedSettings",
      a2,
      a2 + 672);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 2648546LL);
  return (unsigned int)-1072103418;
}
