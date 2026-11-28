/*
 * XREFs of NtfsPrepareForDelete @ 0x1C023BC70
 * Callers:
 *     NtfsFsQuotaSetInfo @ 0x1C023AD64 (NtfsFsQuotaSetInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_592943416__private_IsEnabledDeviceUsage @ 0x1C00358C0 (Feature_592943416__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C023B4E8 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsPrepareForDelete(_DWORD *a1, __int64 a2, void *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r15
  int Record; // ebx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-148h]
  int v12; // [rsp+20h] [rbp-148h]
  int v13; // [rsp+40h] [rbp-128h] BYREF
  int v14; // [rsp+44h] [rbp-124h] BYREF
  int v15; // [rsp+48h] [rbp-120h]
  __int128 Buffer; // [rsp+50h] [rbp-118h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-108h]
  int v18[2]; // [rsp+70h] [rbp-F8h] BYREF
  int *v19; // [rsp+78h] [rbp-F0h]
  __int64 v20; // [rsp+80h] [rbp-E8h]
  __int64 v21; // [rsp+88h] [rbp-E0h]
  __int64 v22; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v23; // [rsp+98h] [rbp-D0h]
  PVOID Bcb; // [rsp+A8h] [rbp-C0h]
  __int64 v25; // [rsp+B0h] [rbp-B8h]
  __int64 v26; // [rsp+B8h] [rbp-B0h]
  _DWORD *v27; // [rsp+C0h] [rbp-A8h]
  __int128 v28; // [rsp+C8h] [rbp-A0h]
  __int128 v29; // [rsp+D8h] [rbp-90h]
  __int128 v30; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v31; // [rsp+F8h] [rbp-70h]
  __int128 v32; // [rsp+108h] [rbp-60h]
  __int64 v33; // [rsp+118h] [rbp-50h]
  int v34; // [rsp+120h] [rbp-48h]

  v27 = a1;
  v25 = a2;
  v13 = 0;
  v14 = 0;
  Buffer = 0LL;
  *(_OWORD *)Src = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v18[1] = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v26 = *(_QWORD *)(a2 + 136);
  v6 = v26;
  v7 = *(_QWORD *)(a2 + 144);
  v18[0] = RtlLengthSid(a3);
  v19 = (int *)a3;
  v20 = 0LL;
  NtfsAcquireExclusiveScbEx((__int64)a1, v26, 0);
  NtfsAcquireExclusiveScbEx((__int64)a1, v7, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, v7, (__int64)v18, (__int64)&Buffer, (__int64)&v22, 0LL);
  v15 = Record;
  if ( Record >= 0 )
  {
    v13 = *(_DWORD *)Src[1];
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v18[0] = 4;
    v19 = &v13;
    Record = NtOfsFindRecord(a1, v6, (__int64)v18, (__int64)&Buffer, (__int64)&v22, 0LL);
    v15 = Record;
    if ( Record >= 0 )
    {
      v30 = *(_OWORD *)Src[1];
      v31 = *((_OWORD *)Src[1] + 1);
      v32 = *((_OWORD *)Src[1] + 2);
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4528), (char *)&Buffer + 4) || *((_QWORD *)&v30 + 1) )
      {
        Record = -1073741535;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 2756368LL);
        v15 = -1073741535;
      }
      else
      {
        v14 = 1;
        v18[0] = 4;
        v19 = &v14;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Record = NtOfsFindRecord(a1, v6, (__int64)v18, (__int64)&Buffer, (__int64)&v22, 0LL);
        v15 = Record;
        if ( Record < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2756391LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2756391LL);
        }
        v30 = *(_OWORD *)Src[1];
        v31 = *((_OWORD *)Src[1] + 1);
        v32 = *((_OWORD *)Src[1] + 2);
        DWORD1(v30) = BYTE4(v30) & 3 | 4;
        *((_QWORD *)&v28 + 1) = &v13;
        LODWORD(v28) = 4;
        *((_QWORD *)&v29 + 1) = &v30;
        LODWORD(v29) = 48;
        LOBYTE(v11) = 0;
        NtOfsUpdateRecord((int)a1, v6, v11, 0LL, 0LL);
        ++*(_DWORD *)(a2 + 4520);
        v9 = *(_DWORD *)(a2 + 4512);
        if ( (v9 & 0x800) == 0 )
        {
          *(_DWORD *)(a2 + 4512) = v9 | 0x800;
          if ( (unsigned int)Feature_592943416__private_IsEnabledDeviceUsage() && LODWORD(Src[0]) > 0x3C )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2756447LL);
            NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2756447LL);
          }
          memmove(&v30, Src[1], LODWORD(Src[0]));
          DWORD1(v30) = *(_DWORD *)(a2 + 4512);
          *((_QWORD *)&Buffer + 1) = &v14;
          Src[1] = &v30;
          LOBYTE(v12) = 0;
          NtOfsUpdateRecord((int)a1, v6, v12, 0LL, 0LL);
        }
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt((__int64)a1, a2);
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  return (unsigned int)Record;
}
