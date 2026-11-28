/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18006EBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _GetGrpLog @ 0x1800577E4 (_GetGrpLog.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18006F460 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18006FC80 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     SHParseDisplayName @ 0x18007B9A0 (SHParseDisplayName.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800C9530 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800C97B0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x1800D4010 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     lstrlenW_0 @ 0x180116D97 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180116F6D (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x18050E96C (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18050EBEC (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x18050ECFC (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18050EF7C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x18050FE4C (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 */

__int64 __fastcall CUserAssist::FireEvent(
        struct CUADBLog **a1,
        const struct _GUID *a2,
        int a3,
        const WCHAR *a4,
        int a5)
{
  GUID *v7; // rdi
  __int64 v8; // rax
  int v9; // r12d
  _QWORD *v10; // rbx
  struct CUADBLog * near *v11; // r13
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // edi
  int v16; // r14d
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rsi
  OLECHAR *v20; // rcx
  signed __int64 v21; // rdx
  OLECHAR v22; // ax
  struct CUADBLog * near *v23; // r15
  DWORD v24; // eax
  unsigned int v25; // r14d
  int v26; // eax
  struct CUADBLog * near *v27; // r8
  int v28; // ecx
  int v29; // eax
  unsigned int v30; // ecx
  int v31; // ecx
  CUserAssist *v32; // rcx
  const struct _GUID *v33; // rdi
  struct CUADBLog *v34; // rax
  int i; // ebx
  _QWORD *ItemPtr; // rax
  int v38; // eax
  unsigned int v39; // ecx
  int v40; // ecx
  struct UALOG_INFO *UALogInfo; // rax
  int v42; // eax
  LPCWSTR v43; // rsi
  __int64 v44; // rax
  struct CUADBLog * near *GrpLog; // rax
  struct _GUID *v46; // rcx
  struct CUADBLog * near *v47; // rax
  int v48; // eax
  int v49; // ecx
  const struct FNNRW3 *v50; // r8
  struct CRebuildSessionTask *v51; // rbx
  __int64 v52; // rcx
  int v53; // eax
  int v54; // ecx
  const struct FNNRW3 *v55; // r8
  struct CRebuildSessionTask *v56; // rsi
  __int64 v57; // rcx
  int v58; // eax
  int v59; // ecx
  SFGAOF *psfgaoOut; // [rsp+20h] [rbp-E0h]
  LPCWSTR pszFile2; // [rsp+38h] [rbp-C8h] BYREF
  struct CUADBLog * near *v63; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR *v64; // [rsp+48h] [rbp-B8h]
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR *v66; // [rsp+58h] [rbp-A8h]
  __int128 v67; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v68; // [rsp+70h] [rbp-90h]
  __int128 v69; // [rsp+80h] [rbp-80h]
  int v70; // [rsp+90h] [rbp-70h]
  __int64 v71; // [rsp+94h] [rbp-6Ch]
  __int64 v72; // [rsp+9Ch] [rbp-64h]
  int v73; // [rsp+A4h] [rbp-5Ch]
  struct CUADBLog * near *v74; // [rsp+A8h] [rbp-58h]
  unsigned int v75; // [rsp+B0h] [rbp-50h]
  PWSTR ppszPath; // [rsp+C0h] [rbp-40h] BYREF
  OLECHAR *v77; // [rsp+C8h] [rbp-38h]
  LPITEMIDLIST ppidl[2]; // [rsp+D0h] [rbp-30h] BYREF
  char v79; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR sz[2088]; // [rsp+F0h] [rbp-10h] BYREF

  pszFile2 = a4;
  LODWORD(ppv) = a3;
  v63 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    psfgaoOut = (SFGAOF *)ppidl;
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_UA_FireEvent_Start);
  }
  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    v7 = (GUID *)a2;
    v8 = UAIID_AUTOMATIC - *(_QWORD *)&a2->Data1;
    if ( !v8 )
      v8 = 0x6E0395B27911C497LL - *(_QWORD *)a2->Data4;
    if ( !v8 )
    {
      if ( SHParseDisplayName(a4, 0LL, ppidl, 0x10000u, (SFGAOF *)&ppszPath) < 0
        || (CoTaskMemFree(ppidl[0]), v7 = (GUID *)&UAIID_SHORTCUTS, ((unsigned int)ppszPath & 0x10000) == 0) )
      {
        v7 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
      }
    }
    v9 = 0;
    v10 = &unk_1806FDEF8;
    v11 = 0LL;
    v12 = 0;
    while ( 1 )
    {
      a1 = (struct CUADBLog **)*(v10 - 1);
      v13 = *(_QWORD *)&v7->Data1 - (_QWORD)*a1;
      if ( *(struct CUADBLog **)&v7->Data1 == *a1 )
        v13 = *(_QWORD *)v7->Data4 - (_QWORD)a1[1];
      if ( !v13 && *(_BYTE *)v10 )
      {
        a1 = (struct CUADBLog **)v10[2];
        v14 = (__int64)*a1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *a1 == *(struct CUADBLog **)&GUID_NULL.Data1 )
          v14 = (__int64)a1[1] - *(_QWORD *)GUID_NULL.Data4;
        if ( !v14 || !(unsigned int)SHWindowsPolicy(a1) )
          break;
      }
      ++v12;
      v10 += 4;
      if ( v12 >= 9 )
        goto LABEL_18;
    }
    v11 = (&g_uempDbLog)[v12];
LABEL_18:
    if ( v11 )
    {
      v15 = 0;
      v16 = 0;
      v17 = 2084LL;
      while ( v15 < 4 )
      {
        ppszPath = 0LL;
        if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_1806FFA70 + v15, 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v18 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
          v19 = v18;
          if ( v18 && v18 == lstrlenW_0(ppszPath) )
          {
            StringFromGUID2((const GUID *const)&unk_1806FFA70 + v15, sz, 2084);
            StringCchCatW(sz, 2084LL, (char *)&pszFile2[v19]);
            v16 = 1;
          }
          CoTaskMemFree(ppszPath);
        }
        ++v15;
        if ( v16 )
        {
          v43 = pszFile2;
          goto LABEL_32;
        }
      }
      v43 = pszFile2;
      v20 = sz;
      v21 = (char *)pszFile2 - (char *)sz;
      while ( v17 != -2147481562 )
      {
        v22 = *(OLECHAR *)((char *)v20 + v21);
        if ( !v22 )
          break;
        *v20++ = v22;
        if ( !--v17 )
        {
          --v20;
          break;
        }
      }
      *v20 = 0;
LABEL_32:
      v23 = v63;
      v24 = WaitForSingleObject(v63[3], 0);
      if ( !v24 || v24 == 128 )
      {
        v25 = (unsigned int)ppv;
        if ( (_DWORD)ppv == 2 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 6));
          if ( TryEnterCriticalSection((LPCRITICAL_SECTION)(v11 + 1)) )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 1));
            v75 &= 0xFFFFFFF8;
            v68 = _xmm_bf800000bf800000bf800000bf800000;
            v69 = _xmm_bf800000bf800000bf800000bf800000;
            v67 = 0uLL;
            v72 = 0LL;
            v73 = 0;
            v71 = -1082130432LL;
            v70 = -1082130432;
            if ( *((_DWORD *)v11 + 305) )
            {
              ppv = v11;
              v66 = L"UEME_CTLSESSION";
              v53 = CUADBLog::s_Nrw3Info(v11 + 154, 1612LL, &ppv);
              v54 = *((_DWORD *)v11 + 711);
              if ( v53 < 0 )
              {
                if ( (v54 & 1) == 0 )
                {
                  memset_0(v11 + 154, 0, 0x64CuLL);
                  *((_DWORD *)v11 + 711) |= 3u;
                }
              }
              else
              {
                *((_DWORD *)v11 + 711) = v54 | 1;
              }
              v43 = pszFile2;
              *((_DWORD *)v11 + 305) = 0;
            }
            v63 = v11;
            v64 = sz;
            if ( (int)CUADBLog::s_Nrw3Info(&v67, 72LL, &v63) < 0 )
            {
              v64 = L"UEME_CTLCUACount:ctor";
              if ( (int)CUADBLog::s_Nrw3Info(&v67, 72LL, &v63) < 0 )
              {
                CUACount::Initialize((CUACount *)&v67, (struct IUASession *)(v11 + 153));
                LODWORD(v67) = -1;
                CUACount::SaveTo((CUACount *)&v67, 1, v55, (struct NRWINFO *)&v63);
                v26 = v75;
              }
              else
              {
                v26 = v75 | 1;
                v75 |= 1u;
              }
            }
            else
            {
              v26 = v75 | 1;
              v75 |= 1u;
            }
            v27 = v11 + 153;
            v74 = v11 + 153;
            if ( (v26 & 1) != 0 )
            {
              v28 = v67;
              if ( (_DWORD)v67 != -1 )
                goto LABEL_40;
            }
            else
            {
              v28 = -1;
              v67 = 0xFFFFFFFFuLL;
              v26 |= 1u;
              v73 = 0;
            }
            v75 = v26 | 2;
LABEL_40:
            if ( v28 < 0 )
            {
              v42 = (*((__int64 (__fastcall **)(struct CUADBLog * near *))*v27 + 1))(v11 + 153);
              v27 = v74;
              v28 = v42;
            }
            HIDWORD(v67) += a5;
            LODWORD(v67) = v28;
            (*((void (__fastcall **)(struct CUADBLog * near *))*v27 + 6))(v27);
            CUADBLog::_CheckUpdateNMax((CUADBLog *)v11, sz, (struct CUACount *)&v67);
            v77 = sz;
            ppszPath = (PWSTR)v11;
            if ( (v75 & 4) != 0 && off_1806FE1E0 )
            {
              v29 = off_1806FE1E0(&v67, 0x48u, (struct NRWINFO *)&ppszPath);
              if ( v29 < 0 )
                goto LABEL_49;
              v30 = v75 & 0xFFFFFFFB;
              v75 &= ~4u;
            }
            else
            {
              v29 = off_1806FE1D8[0](&v67, 72u, (struct NRWINFO *)&ppszPath);
              v30 = v75;
            }
            if ( v29 >= 0 )
            {
              v63 = v11;
              v75 = v30 & 0xFFFFFFFD;
              v31 = *((_DWORD *)v11 + 711);
              v64 = L"UEME_CTLSESSION";
              *((_DWORD *)v11 + 711) = v31 & 0xFFFFFFFB;
              if ( (v31 & 4) != 0 )
              {
                v56 = CRebuildSessionTask_Create((struct CUADBLog *)v11);
                if ( v56 )
                {
                  if ( CoCreateInstance(
                         &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                         0LL,
                         1u,
                         &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                         &ppv) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(LPVOID, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
                           ppv,
                           v56,
                           &CLSID_RebuildSessionTaskTOID,
                           0LL,
                           0x10000000) >= 0
                      && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                    {
                      psfgaoOut = (SFGAOF *)&v79;
                      McGenEventWrite_EtwEventWriteTransfer(v57, &Shell32_UA_RebuildSessionScheduled_Info);
                    }
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                  }
                  (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v56 + 16LL))(v56);
                }
                v43 = pszFile2;
              }
              if ( (*((_BYTE *)v11 + 2844) & 2) != 0
                && (int)off_1806FE1D8[0](v11 + 154, 1612u, (struct NRWINFO *)&v63) >= 0 )
              {
                *((_DWORD *)v11 + 711) &= ~2u;
              }
            }
LABEL_49:
            if ( *((_DWORD *)v11 + 305) )
            {
              v63 = v11;
              v64 = L"UEME_CTLSESSION";
              v58 = CUADBLog::s_Nrw3Info(v11 + 154, 1612LL, &v63);
              v59 = *((_DWORD *)v11 + 711);
              if ( v58 < 0 )
              {
                if ( (v59 & 1) == 0 )
                {
                  memset_0(v11 + 154, 0, 0x64CuLL);
                  *((_DWORD *)v11 + 711) |= 3u;
                }
              }
              else
              {
                *((_DWORD *)v11 + 711) = v59 | 1;
              }
              *((_DWORD *)v11 + 305) = 0;
            }
            if ( *((_DWORD *)v11 + 311) >= g_dwSessTime )
            {
              CUADBLog::_ScheduleSnapR((CUADBLog *)v11);
              v9 = 1;
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 6));
            if ( v9 )
            {
              v33 = a2;
              CUserAssist::_MayAdvanceOtherLogSession(v32, a2);
LABEL_54:
              v34 = v23[4];
              if ( v34 )
              {
                for ( i = *(_DWORD *)v34 - 1; i >= 0; --i )
                {
                  ItemPtr = g_pfn_DSA_GetItemPtr(v23[4], i);
                  if ( ItemPtr && *ItemPtr )
                    ((void (__fastcall *)(_QWORD, const struct _GUID *, LPCWSTR, _QWORD, SFGAOF *))*ItemPtr)(
                      ItemPtr[1],
                      v33,
                      v43,
                      v25,
                      psfgaoOut);
                }
              }
              ReleaseMutex(v23[3]);
              goto LABEL_61;
            }
LABEL_53:
            v33 = a2;
            goto LABEL_54;
          }
LABEL_77:
          LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 6));
          goto LABEL_53;
        }
        if ( !(_DWORD)ppv )
        {
          CUADBLog::IncCount(v11, sz, 0LL);
          v33 = a2;
          UALogInfo = _GetUALogInfo(a2);
          if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
            CUADBLog::AddUserTime((CUADBLog *)v11, sz, 1u, (int *)&ppv);
          goto LABEL_54;
        }
        if ( (_DWORD)ppv != 1 )
        {
          if ( (_DWORD)ppv == 3 )
          {
            v33 = a2;
            v44 = *(_QWORD *)&a2->Data1 - UAIID_AUTOMATIC;
            if ( *(_QWORD *)&a2->Data1 == UAIID_AUTOMATIC )
              v44 = *(_QWORD *)a2->Data4 - 0x6E0395B27911C497LL;
            if ( v44 )
            {
              v46 = (struct _GUID *)a2;
            }
            else
            {
              GrpLog = GetGrpLog(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
              if ( GrpLog )
                *((_DWORD *)GrpLog + 305) = 1;
              v46 = (struct _GUID *)&UAIID_SHORTCUTS;
            }
            v47 = GetGrpLog(v46);
            if ( v47 )
              *((_DWORD *)v47 + 305) = 1;
            goto LABEL_54;
          }
          if ( (_DWORD)ppv == 4 )
            CUADBLog::DeleteEntry2((CUADBLog *)v11, sz, 1);
          goto LABEL_53;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 6));
        if ( !TryEnterCriticalSection((LPCRITICAL_SECTION)(v11 + 1)) )
          goto LABEL_77;
        LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 1));
        v75 &= 0xFFFFFFF8;
        v68 = _xmm_bf800000bf800000bf800000bf800000;
        v69 = _xmm_bf800000bf800000bf800000bf800000;
        v67 = 0uLL;
        v72 = 0LL;
        v73 = 0;
        v71 = -1082130432LL;
        v70 = -1082130432;
        if ( *((_DWORD *)v11 + 305) )
        {
          ppszPath = (PWSTR)v11;
          v77 = L"UEME_CTLSESSION";
          v48 = CUADBLog::s_Nrw3Info(v11 + 154, 1612LL, &ppszPath);
          v49 = *((_DWORD *)v11 + 711);
          if ( v48 < 0 )
          {
            if ( (v49 & 1) == 0 )
            {
              memset_0(v11 + 154, 0, 0x64CuLL);
              *((_DWORD *)v11 + 711) |= 3u;
            }
          }
          else
          {
            *((_DWORD *)v11 + 711) = v49 | 1;
          }
          v43 = pszFile2;
          *((_DWORD *)v11 + 305) = 0;
        }
        v63 = v11;
        v64 = sz;
        if ( (int)CUADBLog::s_Nrw3Info(&v67, 72LL, &v63) < 0 )
        {
          v64 = L"UEME_CTLCUACount:ctor";
          if ( (int)CUADBLog::s_Nrw3Info(&v67, 72LL, &v63) < 0 )
          {
            CUACount::Initialize((CUACount *)&v67, (struct IUASession *)(v11 + 153));
            LODWORD(v67) = -1;
            CUACount::SaveTo((CUACount *)&v67, 1, v50, (struct NRWINFO *)&v63);
          }
          else
          {
            v75 |= 1u;
          }
        }
        else
        {
          v75 |= 1u;
        }
        CUACount::Initialize((CUACount *)&v67, (struct IUASession *)(v11 + 153));
        ++DWORD2(v67);
        (*((void (__fastcall **)(struct CUADBLog * near *, __int64))*v74 + 4))(v74, 1LL);
        CUADBLog::_CheckUpdateNMax((CUADBLog *)v11, sz, (struct CUACount *)&v67);
        v66 = sz;
        ppv = v11;
        if ( (v75 & 4) != 0 && off_1806FE1E0 )
        {
          v38 = off_1806FE1E0(&v67, 0x48u, (struct NRWINFO *)&ppv);
          if ( v38 < 0 )
            goto LABEL_77;
          v39 = v75 & 0xFFFFFFFB;
          v75 &= ~4u;
        }
        else
        {
          v38 = off_1806FE1D8[0](&v67, 72u, (struct NRWINFO *)&ppv);
          v39 = v75;
        }
        if ( v38 >= 0 )
        {
          v63 = v11;
          v75 = v39 & 0xFFFFFFFD;
          v40 = *((_DWORD *)v11 + 711);
          v64 = L"UEME_CTLSESSION";
          *((_DWORD *)v11 + 711) = v40 & 0xFFFFFFFB;
          if ( (v40 & 4) != 0 )
          {
            v51 = CRebuildSessionTask_Create((struct CUADBLog *)v11);
            if ( v51 )
            {
              if ( CoCreateInstance(
                     &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                     0LL,
                     1u,
                     &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                     (LPVOID *)&pszFile2) >= 0 )
              {
                if ( (*(int (__fastcall **)(LPCWSTR, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)pszFile2 + 24LL))(
                       pszFile2,
                       v51,
                       &CLSID_RebuildSessionTaskTOID,
                       0LL,
                       0x10000000) >= 0
                  && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                {
                  psfgaoOut = (SFGAOF *)&ppszPath;
                  McGenEventWrite_EtwEventWriteTransfer(v52, &Shell32_UA_RebuildSessionScheduled_Info);
                }
                (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszFile2 + 16LL))(pszFile2);
              }
              (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v51 + 16LL))(v51);
            }
          }
          if ( (*((_BYTE *)v11 + 2844) & 2) != 0 && (int)off_1806FE1D8[0](v11 + 154, 1612u, (struct NRWINFO *)&v63) >= 0 )
            *((_DWORD *)v11 + 711) &= ~2u;
        }
        goto LABEL_77;
      }
    }
  }
LABEL_61:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_UA_FireEvent_Stop);
  return 0LL;
}
