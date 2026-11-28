/*
 * XREFs of ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x180074A58
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x18004D350 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x180074D70 (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBamThrottleSettings::AddProcess(
        CBamThrottleSettings *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  char *v10; // rax
  _DWORD *v11; // rdi
  unsigned int v12; // r13d
  unsigned int v13; // esi
  int v15; // eax
  int v16; // r8d
  BOOL v17; // eax
  unsigned int v18; // [rsp+38h] [rbp-D0h] BYREF
  int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  int v20; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD *v23; // [rsp+50h] [rbp-B8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v25[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+88h] [rbp-80h] BYREF
  void *UserData; // [rsp+98h] [rbp-70h] BYREF
  int v28; // [rsp+A0h] [rbp-68h]
  int v29; // [rsp+A4h] [rbp-64h]
  void *v30; // [rsp+A8h] [rbp-60h]
  int v31; // [rsp+B0h] [rbp-58h]
  int v32; // [rsp+B4h] [rbp-54h]
  __int64 *v33; // [rsp+B8h] [rbp-50h]
  int v34; // [rsp+C0h] [rbp-48h]
  int v35; // [rsp+C4h] [rbp-44h]
  unsigned int *v36; // [rsp+C8h] [rbp-40h]
  int v37; // [rsp+D0h] [rbp-38h]
  int v38; // [rsp+D4h] [rbp-34h]
  int *v39; // [rsp+D8h] [rbp-30h]
  int v40; // [rsp+E0h] [rbp-28h]
  int v41; // [rsp+E4h] [rbp-24h]
  int *v42; // [rsp+E8h] [rbp-20h]
  int v43; // [rsp+F0h] [rbp-18h]
  int v44; // [rsp+F4h] [rbp-14h]
  unsigned int *v45; // [rsp+F8h] [rbp-10h]
  int v46; // [rsp+100h] [rbp-8h]
  int v47; // [rsp+104h] [rbp-4h]

  v25[2] = -2LL;
  v18 = a3;
  v7 = (char *)this + 184;
  if ( *((_QWORD *)this + 25) )
  {
    v8 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * a2) ^ ((0xFF51AFD7ED558CCDuLL * a2) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * a2) ^ ((0xFF51AFD7ED558CCDuLL * a2) >> 33))) >> 33);
    v9 = *((_QWORD *)this + 25) + 16 * (v8 & ((8LL << *((_BYTE *)this + 216)) - 1));
    v10 = *(char **)v9;
    if ( *(_QWORD *)v9 )
    {
      while ( v10 != **(char ***)(v9 + 8) )
      {
        if ( *((_QWORD *)v10 + 2) >= v8 )
        {
          if ( *((_QWORD *)v10 + 2) > v8 )
            break;
          if ( a2 == *((_DWORD *)v10 + 6) )
            goto LABEL_7;
        }
        v10 = *(char **)v10;
      }
    }
  }
  v10 = v7;
LABEL_7:
  v25[3] = v7;
  if ( v10 != v7 )
  {
    v11 = (_DWORD *)*((_QWORD *)v10 + 4);
    v23 = v11;
    if ( !*((_DWORD *)this + 72) )
    {
      if ( a4 )
      {
LABEL_29:
        v11[1] = 1;
LABEL_12:
        v12 = a3;
        if ( a3 )
          v11[3] = 1;
        goto LABEL_14;
      }
      v11[2] = 1;
    }
    if ( !a4 )
      goto LABEL_12;
    goto LABEL_29;
  }
  v11 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v17 = !*((_DWORD *)this + 72) && !a4;
    v11[1] = a4;
    v11[2] = v17;
    v12 = v18;
    v11[3] = v18;
  }
  else
  {
    v11 = 0LL;
    v12 = v18;
  }
  v23 = v11;
  if ( v11 )
  {
    LODWORD(v25[0]) = a2;
    v25[1] = v11;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
      (_DWORD)v7,
      (unsigned int)&v26,
      v16,
      0,
      (__int64)v25);
    if ( v26 )
    {
LABEL_14:
      v13 = 0;
      goto LABEL_15;
    }
  }
  v13 = -2147024882;
LABEL_15:
  if ( (unsigned int)dword_1805B5C88 > 5 )
  {
    if ( v11 )
      v15 = v11[2];
    else
      v15 = 0;
    v18 = v13;
    v19 = v15;
    v20 = a4;
    v21 = v12;
    LODWORD(v22) = a2;
    v45 = &v18;
    v46 = 4;
    v47 = 0;
    v42 = &v19;
    v43 = 4;
    v44 = 0;
    v39 = &v20;
    v40 = 4;
    v41 = 0;
    v36 = &v21;
    v37 = 4;
    v38 = 0;
    v33 = &v22;
    v34 = 4;
    v35 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = off_1805B5C90;
    v28 = *(unsigned __int16 *)off_1805B5C90;
    v29 = 2;
    v30 = &unk_1804DE6B0;
    v31 = 58;
    v32 = 1;
    LODWORD(v23) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v13;
}
