/*
 * XREFs of TxfAccessCheck @ 0x1C012CDF0
 * Callers:
 *     NtfsAccessCheck @ 0x1C012A010 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C012B8F0 (NtfsOpenAttribute.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsCheckFileForDelete @ 0x1C01363F4 (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C013BAB8 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsSetDispositionInfo @ 0x1C0156688 (NtfsSetDispositionInfo.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C02433AC (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C0245384 (NtfsWriteCheck.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0016C24 (NtfsDereferenceSharedSecurity.c)
 *     TxfLookupAclForTransaction @ 0x1C002DA08 (TxfLookupAclForTransaction.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        unsigned int *a14,
        __int64 a15)
{
  char *v18; // rcx
  _DWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  _QWORD *v22; // rbx
  void (*v23)(void); // rax
  void (*v24)(void); // rax
  __int64 v25; // rdx
  signed __int32 v26; // edx
  bool v27; // cc
  signed __int32 v28; // edx
  char v30; // [rsp+60h] [rbp-F8h]
  unsigned __int8 v31; // [rsp+61h] [rbp-F7h]
  PVOID P; // [rsp+68h] [rbp-F0h] BYREF
  char *v33; // [rsp+70h] [rbp-E8h] BYREF
  __int128 v34; // [rsp+78h] [rbp-E0h] BYREF
  int v35; // [rsp+88h] [rbp-D0h]
  __int128 v36; // [rsp+90h] [rbp-C8h] BYREF
  __int128 v37; // [rsp+A0h] [rbp-B8h]
  __int64 v38; // [rsp+B0h] [rbp-A8h]
  __int128 v39; // [rsp+B8h] [rbp-A0h] BYREF
  __int128 v40; // [rsp+C8h] [rbp-90h]
  __int128 v41; // [rsp+D8h] [rbp-80h]
  __int64 v42; // [rsp+E8h] [rbp-70h]
  _DWORD v43[24]; // [rsp+F0h] [rbp-68h] BYREF

  v18 = 0LL;
  v33 = 0LL;
  v19 = 0LL;
  P = 0LL;
  v34 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  memset(v43, 0, sizeof(v43));
  v30 = 1;
  if ( *(_QWORD *)(a3 + 328) )
  {
    TxfLookupAclForTransaction(a1, a2, a3, &v33, (__int64 *)&P);
    v18 = v33;
    v19 = P;
  }
  if ( !v19 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1);
    ExAcquirePushLockSharedEx(a3 + 216, 0LL);
    P = *(PVOID *)(a3 + 208);
    if ( _InterlockedIncrement((volatile signed __int32 *)P) <= 1 )
      __fastfail(0xEu);
    ExReleasePushLockEx(a3 + 216, 0LL);
    v18 = v33;
    v19 = P;
  }
  if ( !v18 )
  {
    v18 = (char *)(v19 + 7);
    v33 = (char *)(v19 + 7);
  }
  v20 = (unsigned int)v19[1];
  v35 = v19[1];
  if ( a13 )
  {
    LODWORD(v34) = 16;
    *((_QWORD *)&v34 + 1) = v18;
    DWORD1(v34) = v20;
    LODWORD(v39) = 56;
    *(_QWORD *)&v40 = __PAIR64__(a8, a7);
    *(_QWORD *)&v41 = a10;
    *((_QWORD *)&v39 + 1) = &v34;
    *(_QWORD *)&v36 = 0x100000028LL;
    *((_QWORD *)&v36 + 1) = a12;
    *(_QWORD *)&v37 = a14;
    *((_QWORD *)&v37 + 1) = a13;
    v38 = a9;
    v43[0] = 96;
    v31 = SeAccessCheckEx(a4, a5, &v39, &v36, v43, a11);
    v21 = *a14;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v21
      && (_DWORD)v21 != 294
      && (unsigned int)(v21 - 298) > 1
      && (unsigned int)v21 < 0xFFFFFFED
      && (_DWORD)v21 != -1073741802
      && (unsigned int)(v21 + 2147483643) > 1
      && (_DWORD)v21 != 259
      && (_DWORD)v21 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v21, 2032136LL);
    }
    if ( a15 )
    {
      v22 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v22[8] )
        {
          v23 = (void (*)(void))v22[9];
          if ( v23 )
          {
            if ( v22[10] )
            {
              v23();
              v22[8] = 0LL;
            }
          }
        }
        v22[8] = v33;
      }
      else
      {
        if ( v22[7] )
        {
          v24 = (void (*)(void))v22[9];
          if ( v24 )
          {
            if ( v22[10] )
            {
              v24();
              v22[7] = 0LL;
            }
          }
        }
        v22[7] = v33;
      }
      v30 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = *(_QWORD *)(a3 + 96);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 96) + 280LL));
    }
  }
  else
  {
    v31 = SeAccessCheckWithHint(v18, v20, a4, a5, a7, a8, a9, a10, a11, a12, a14);
    v25 = *a14;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v25
      && (_DWORD)v25 != 294
      && (unsigned int)(v25 - 298) > 1
      && (unsigned int)v25 < 0xFFFFFFED
      && (_DWORD)v25 != -1073741802
      && (unsigned int)(v25 + 2147483643) > 1
      && (_DWORD)v25 != 259
      && (_DWORD)v25 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v25, 2032205LL);
    }
  }
  if ( v30 )
  {
    v26 = _InterlockedExchangeAdd((volatile signed __int32 *)P, 0xFFFFFFFF);
    v27 = v26 <= 1;
    v28 = v26 - 1;
    if ( v27 )
    {
      if ( v28 )
        __fastfail(0xEu);
      ExFreePoolWithTag(P, 0);
    }
  }
  return v31;
}
