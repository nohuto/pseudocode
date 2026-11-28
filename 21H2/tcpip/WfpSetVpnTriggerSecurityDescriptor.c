/*
 * XREFs of WfpSetVpnTriggerSecurityDescriptor @ 0x1C013AEF8
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0088620 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     StringCbCopyW @ 0x1C013936C (StringCbCopyW.c)
 *     StringCchLengthW @ 0x1C01393F8 (StringCchLengthW.c)
 *     WfpCopyTriggerProcessEntryList @ 0x1C01395A8 (WfpCopyTriggerProcessEntryList.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C0139B7C (WfpDecrementTriggerCountAndQ.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C0139ED4 (WfpFreeSecurityDescriptorEntry.c)
 *     WfpLookupTriggerProcessEntry @ 0x1C013A734 (WfpLookupTriggerProcessEntry.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C013D050 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpSetVpnTriggerSecurityDescriptor(void *Src, STRSAFE_LPCWSTR pszSrc, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r14
  ULONG v9; // esi
  __int64 v10; // rax
  void *v11; // rbx
  size_t v12; // rbx
  void **v13; // rsi
  __int128 *v14; // rbx
  __int64 v15; // rcx
  struct _KPROCESS *v16; // rdx
  __int128 *v17; // rdi
  __int64 v18; // rdx
  __int128 **v19; // rax
  __int128 *v20; // rbx
  __int128 *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // rax
  int v27; // [rsp+28h] [rbp-D8h]
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-B0h] BYREF
  __int128 *v32; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD *v33; // [rsp+60h] [rbp-A0h] BYREF
  void *v34; // [rsp+68h] [rbp-98h] BYREF
  __int128 v35; // [rsp+70h] [rbp-90h] BYREF
  __int128 v36; // [rsp+80h] [rbp-80h] BYREF
  __int128 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int128 v39; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v40; // [rsp+B8h] [rbp-48h]
  _BYTE v41[24]; // [rsp+C8h] [rbp-38h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v43; // [rsp+100h] [rbp+0h]
  __int128 v44; // [rsp+110h] [rbp+10h]
  __int128 v45; // [rsp+120h] [rbp+20h]
  __int64 v46[8]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v47; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v48[128]; // [rsp+180h] [rbp+80h] BYREF

  v34 = 0LL;
  LOWORD(v28) = 0;
  BYTE2(v28) = 0;
  v33 = 0LL;
  pcchLength = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v29 = 0LL;
  memset(v46, 0, sizeof(v46));
  v30 = 0;
  HIDWORD(v28) = 0;
  v38 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v35 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  memset(v41, 0, sizeof(v41));
  v36 = 0LL;
  v37 = 0LL;
  memset(v48, 0, sizeof(v48));
  *a3 = 0LL;
  v47 = 0LL;
  v6 = WfpPoolAllocNonPaged(0x30uLL, 0x6E707641u, &v33);
  v7 = (__int64)v33;
  LODWORD(v8) = v6;
  if ( v6 )
    goto LABEL_23;
  *v33 = 0LL;
  *(_OWORD *)(v7 + 16) = 0LL;
  *(_OWORD *)(v7 + 32) = 0LL;
  *(_QWORD *)(v7 + 8) = v7;
  *(_QWORD *)v7 = v7;
  v9 = RtlLengthSecurityDescriptor(Src);
  v10 = WfpPoolAllocNonPaged(v9, 0x6E707641u, &v34);
  LODWORD(v8) = v10;
  if ( v10 )
    goto LABEL_23;
  v11 = v34;
  memmove(v34, Src, v9);
  *(_QWORD *)(v7 + 16) = v11;
  *(_DWORD *)(v7 + 32) = v9;
  *(_DWORD *)(v7 + 36) = 0;
  if ( qword_1C020B090 )
    WfpCopyTriggerProcessEntryList((_QWORD **)qword_1C020B090, v7);
  StringCchLengthW(pszSrc, 0x7FFFFFFFuLL, &pcchLength);
  v12 = 2 * pcchLength + 2;
  pcchLength = v12;
  v8 = WfpPoolAllocNonPaged(v12, 0x6E707641u, (_QWORD *)(v7 + 24));
  if ( v8 )
  {
LABEL_23:
    if ( v7 )
      WfpFreeSecurityDescriptorEntry((void **)v7);
  }
  else
  {
    StringCbCopyW(*(STRSAFE_LPWSTR *)(v7 + 24), v12, pszSrc);
    WfpAcquireFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v28);
    v13 = (void **)qword_1C020B090;
    qword_1C020B090 = v7;
    if ( v13 )
    {
      *((_QWORD *)&v29 + 1) = &v29;
      *(_QWORD *)&v29 = &v29;
      WfpCopyTriggerProcessEntryList((_QWORD **)v13, (__int64)&v29);
      WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v28);
      v14 = (__int128 *)v29;
      *(_QWORD *)&v35 = 16LL;
      v15 = *(_QWORD *)(qword_1C020B090 + 16);
      *(_QWORD *)v41 = &v47;
      *((_QWORD *)&v39 + 1) = &v35;
      *((_QWORD *)&v36 + 1) = (char *)&v28 + 4;
      *(_QWORD *)&v37 = &v30;
      *((_QWORD *)&v37 + 1) = v48;
      *((_QWORD *)&v35 + 1) = v15;
      *(_QWORD *)&v39 = 56LL;
      *(_OWORD *)&v41[8] = 0LL;
      v40 = 0x2000000uLL;
      *(_QWORD *)&v36 = 0x100000028LL;
      v38 = 0LL;
      while ( v14 != &v29 )
      {
        v16 = (struct _KPROCESS *)*((_QWORD *)v14 + 2);
        v32 = v14;
        v17 = v14;
        SeCaptureSubjectContextEx(0LL, v16, &SubjectContext);
        SeLockSubjectContext(&SubjectContext);
        LOBYTE(v27) = 1;
        LOBYTE(v18) = 1;
        SeSrpAccessCheck(&SubjectContext, v18, &v39, &v36, 0LL, v27, v28, v29);
        SeUnlockSubjectContext(&SubjectContext);
        SeReleaseSubjectContext(&SubjectContext);
        v14 = *(__int128 **)v14;
        if ( HIDWORD(v28) == 0x10000000 )
        {
          if ( *((__int128 **)v14 + 1) != v17 || (v19 = (__int128 **)*((_QWORD *)v17 + 1), *v19 != v17) )
LABEL_22:
            __fastfail(3u);
          *v19 = v14;
          *((_QWORD *)v14 + 1) = v19;
          WfpPoolFree((void **)&v32);
        }
      }
      WfpAcquireFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v28);
      v20 = (__int128 *)v29;
      while ( v20 != &v29 )
      {
        v21 = v20;
        v32 = v20;
        v20 = *(__int128 **)v20;
        v22 = WfpLookupTriggerProcessEntry(*((_QWORD *)v21 + 2));
        if ( v22 )
        {
          v23 = *v22;
          if ( *(_QWORD **)(*v22 + 8LL) != v22 )
            goto LABEL_22;
          v24 = (_QWORD *)v22[1];
          if ( (_QWORD *)*v24 != v22 )
            goto LABEL_22;
          v25 = qword_1C020B090;
          *v24 = v23;
          *(_QWORD *)(v23 + 8) = v24;
          _InterlockedDecrement((volatile signed __int32 *)(v25 + 36));
          LODWORD(v46[0]) = 6;
          v46[3] = *(_QWORD *)(qword_1C020B090 + 24);
          WfpDecrementTriggerCountAndQ(v46[3], (__int64)v46, 0);
          WfpPoolFree((void **)&v32);
        }
      }
    }
    WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v28);
    if ( v13 )
    {
      WfpFreeSecurityDescriptorEntry(v13);
      if ( !globalTriggerCount )
        WfpVpnStartDisconnectDebounceTimer();
    }
  }
  return (unsigned int)v8;
}
