/*
 * XREFs of sub_18009CEB0 @ 0x18009CEB0
 * Callers:
 *     sub_18009C4C0 @ 0x18009C4C0 (sub_18009C4C0.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18003C60C @ 0x18003C60C (sub_18003C60C.c)
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_18003F010 @ 0x18003F010 (sub_18003F010.c)
 *     sub_18003F030 @ 0x18003F030 (sub_18003F030.c)
 *     unknown_libname_1 @ 0x18003FE20 (unknown_libname_1.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x180049A14 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_180049B04 @ 0x180049B04 (sub_180049B04.c)
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     sub_18005D340 @ 0x18005D340 (sub_18005D340.c)
 *     sub_1800652F4 @ 0x1800652F4 (sub_1800652F4.c)
 *     sub_1800775B8 @ 0x1800775B8 (sub_1800775B8.c)
 *     sub_180081EBC @ 0x180081EBC (sub_180081EBC.c)
 *     sub_18008948C @ 0x18008948C (sub_18008948C.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     SHDefExtractIconW @ 0x18009DAD0 (SHDefExtractIconW.c)
 *     sub_18009EDA8 @ 0x18009EDA8 (sub_18009EDA8.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180125DB4 @ 0x180125DB4 (sub_180125DB4.c)
 *     sub_1801EA180 @ 0x1801EA180 (sub_1801EA180.c)
 *     sub_1801EAC04 @ 0x1801EAC04 (sub_1801EAC04.c)
 *     sub_1801EC9B8 @ 0x1801EC9B8 (sub_1801EC9B8.c)
 *     unknown_libname_745 @ 0x180200498 (unknown_libname_745.c)
 *     sub_1802062F0 @ 0x1802062F0 (sub_1802062F0.c)
 *     sub_18028F430 @ 0x18028F430 (sub_18028F430.c)
 *     sub_18028F488 @ 0x18028F488 (sub_18028F488.c)
 *     sub_18028F4B0 @ 0x18028F4B0 (sub_18028F4B0.c)
 *     sub_1802907E0 @ 0x1802907E0 (sub_1802907E0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18009CEB0(__int64 a1, unsigned int a2, UINT a3, int a4, HANDLE *a5)
{
  signed __int64 v7; // rcx
  __int64 v8; // rbx
  int *v9; // r8
  const GUID *v10; // rcx
  __int64 v11; // rbx
  DWORD v12; // edi
  signed __int64 *v13; // rbx
  _QWORD *v14; // rax
  __int64 *v15; // rdx
  signed __int64 v16; // rax
  _RTL_CRITICAL_SECTION *v17; // rax
  int IconW; // edi
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r14
  unsigned __int16 v22; // si
  const ITEMIDLIST *v23; // r14
  _RTL_CRITICAL_SECTION *v24; // rax
  __int64 v25; // rdx
  EVENT_DESCRIPTOR *p_EventDescriptor; // rcx
  const WCHAR *v27; // r13
  int v28; // r12d
  HICON *v29; // rbx
  int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  const WCHAR *v33; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  int v37; // eax
  int v38; // ecx
  UINT v39; // r8d
  const WCHAR *p_cb; // rcx
  int v41; // eax
  int v42; // ecx
  __int64 *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r9
  const WCHAR *ExtensionW; // rax
  int v51; // eax
  int v52; // edx
  HICON v53; // r12
  HICON v54; // rbx
  int PolicyInt; // eax
  int v56; // edx
  EVENT_DESCRIPTOR *v57; // rax
  __int64 v58; // rcx
  int v59; // eax
  _RTL_CRITICAL_SECTION *v60; // rax
  volatile signed __int32 *v61; // rbx
  __int64 *v62; // rcx
  int v63; // esi
  ITEMIDLIST *v64; // rcx
  __int64 v65; // rcx
  _RTL_CRITICAL_SECTION *v66; // rax
  volatile signed __int32 *v67; // rdx
  char v68; // bl
  PSRWLOCK v69; // rcx
  int v70; // eax
  __int64 v71; // rdx
  void *v72; // rbx
  void *v73; // rbx
  HANDLE ProcessHeap; // rax
  void *v75; // rbx
  HANDLE v76; // rax
  __int64 *v77; // rax
  int v82; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR pszIconFile[2]; // [rsp+50h] [rbp-B0h] BYREF
  int iIndex[4]; // [rsp+60h] [rbp-A0h] BYREF
  DWORD CurrentThreadId; // [rsp+70h] [rbp-90h] BYREF
  __int64 v86; // [rsp+78h] [rbp-88h]
  __int64 v87; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v88; // [rsp+88h] [rbp-78h]
  PSRWLOCK SRWLock[2]; // [rsp+90h] [rbp-70h] BYREF
  LPVOID Context; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v91; // [rsp+A8h] [rbp-58h] BYREF
  int v92; // [rsp+B0h] [rbp-50h] BYREF
  LPWSTR pszPath; // [rsp+B8h] [rbp-48h] BYREF
  HICON v94; // [rsp+C0h] [rbp-40h] BYREF
  BOOL fPending; // [rsp+C8h] [rbp-38h] BYREF
  BOOL v96; // [rsp+CCh] [rbp-34h] BYREF
  HICON v97; // [rsp+D0h] [rbp-30h]
  RTL_SRWLOCK v98; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v99[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v100; // [rsp+F8h] [rbp-8h]
  DWORD v101; // [rsp+100h] [rbp+0h]
  int *v102; // [rsp+108h] [rbp+8h]
  int *v103; // [rsp+110h] [rbp+10h]
  int v104; // [rsp+118h] [rbp+18h] BYREF
  char v105; // [rsp+11Ch] [rbp+1Ch]
  GUID v106[2]; // [rsp+120h] [rbp+20h] BYREF
  int v107; // [rsp+140h] [rbp+40h] BYREF
  const char *v108; // [rsp+148h] [rbp+48h]
  LPVOID v109; // [rsp+150h] [rbp+50h]
  char v110; // [rsp+158h] [rbp+58h]
  __int64 v111; // [rsp+160h] [rbp+60h]
  __int128 v112; // [rsp+168h] [rbp+68h]
  __int128 v113; // [rsp+178h] [rbp+78h]
  __int128 v114; // [rsp+188h] [rbp+88h]
  __int128 v115; // [rsp+198h] [rbp+98h]
  __int128 v116; // [rsp+1A8h] [rbp+A8h]
  __int128 v117; // [rsp+1B8h] [rbp+B8h]
  __int128 v118; // [rsp+1C8h] [rbp+C8h]
  __int128 v119; // [rsp+1D8h] [rbp+D8h]
  __int128 v120; // [rsp+1E8h] [rbp+E8h]
  LPVOID lpMem; // [rsp+1F8h] [rbp+F8h]
  __int128 v122; // [rsp+200h] [rbp+100h]
  LPVOID v123; // [rsp+210h] [rbp+110h] BYREF
  __int16 v124; // [rsp+220h] [rbp+120h] BYREF
  int v125; // [rsp+224h] [rbp+124h]
  __int16 v126; // [rsp+228h] [rbp+128h]
  int v127; // [rsp+22Ch] [rbp+12Ch]
  __int16 v128; // [rsp+230h] [rbp+130h]
  int v129; // [rsp+234h] [rbp+134h]
  __int16 v130; // [rsp+238h] [rbp+138h]
  int v131; // [rsp+23Ch] [rbp+13Ch]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+240h] [rbp+140h] BYREF
  unsigned __int16 *UserData; // [rsp+250h] [rbp+150h] BYREF
  int v134; // [rsp+258h] [rbp+158h]
  int v135; // [rsp+25Ch] [rbp+15Ch]
  void *v136; // [rsp+260h] [rbp+160h]
  int v137; // [rsp+268h] [rbp+168h]
  int v138; // [rsp+26Ch] [rbp+16Ch]
  __int64 *v139; // [rsp+270h] [rbp+170h]
  __int64 v140; // [rsp+278h] [rbp+178h]
  DWORD *p_CurrentThreadId; // [rsp+280h] [rbp+180h]
  __int64 v142; // [rsp+288h] [rbp+188h]
  WCHAR DestStr[264]; // [rsp+290h] [rbp+190h] BYREF
  void *retaddr; // [rsp+4F8h] [rbp+3F8h]

  v88 = (LPVOID)a1;
  *a5 = 0LL;
  v99[0] = 0LL;
  v99[1] = &v98;
  v100 = 0LL;
  v101 = 0;
  v102 = &v107;
  v103 = &v104;
  v104 = 0;
  v105 = 0;
  v110 = 0;
  v107 = 0;
  v108 = "ExtractIconW";
  v109 = 0LL;
  v111 = 1LL;
  lpMem = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  v114 = 0LL;
  v115 = 0LL;
  v116 = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  v98.Ptr = off_1805C9E58;
  SRWLock[1] = 0LL;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704C98, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_180704CA0;
    qword_180704CA0 = (__int64)&off_1805B3340;
    qword_180704CB8 = (__int64)&unk_1807001F8;
    atexit(sub_180110EF0);
    sub_1800538D0(&qword_180704CA0, qword_180704CB8);
    InitOnceComplete(&stru_180704C98, 0, &qword_180704CA0);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    v106[0] = 0LL;
  else
    EtwEventActivityIdControl(3u, v106);
  v104 = 1;
  v91 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704C98, 0, &v96, &v91) && v96 )
  {
    v91 = &qword_180704CA0;
    qword_180704CA0 = (__int64)&off_1805B3340;
    qword_180704CB8 = (__int64)&unk_1807001F8;
    atexit(sub_180110EF0);
    sub_1800538D0(&qword_180704CA0, qword_180704CB8);
    InitOnceComplete(&stru_180704C98, 0, &qword_180704CA0);
  }
  v8 = *((_QWORD *)v91 + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v87 = 0LL;
    v9 = v103;
    if ( !*((_BYTE *)v103 + 4) || (unsigned __int8)sub_1801EAC04(v103 + 6) )
      v10 = 0LL;
    p_CurrentThreadId = &CurrentThreadId;
    v142 = 4LL;
    v139 = &v87;
    v140 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v8 + 8);
    v134 = *UserData;
    v135 = 2;
    v136 = &unk_18063E1DB;
    v137 = 56;
    v138 = 1;
    LODWORD(v86) = (unsigned int)&unk_180649872 - (unsigned int)&unk_180639610;
    EtwEventWriteTransfer(
      *(_QWORD *)(v8 + 32),
      &EventDescriptor,
      (LPCGUID)(v9 + 2),
      v10,
      4u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !v101 )
  {
    v11 = qword_180701A88;
    if ( !qword_180701A88 )
      goto LABEL_25;
    v12 = GetCurrentThreadId();
    v13 = (signed __int64 *)(v11 + 8 * (v12 % 0xAuLL));
    v7 = *v13;
    if ( *v13 )
    {
      while ( *(_DWORD *)v7 != v12 )
      {
        v7 = *(_QWORD *)(v7 + 8);
        if ( !v7 )
          goto LABEL_20;
      }
      v15 = (__int64 *)(v7 + 16);
      goto LABEL_26;
    }
LABEL_20:
    v14 = sub_18008948C(0, 0x18uLL);
    v7 = (signed __int64)v14;
    if ( v14 )
    {
      *(_DWORD *)v14 = v12;
      v14[1] = 0LL;
      v15 = v14 + 2;
      v14[2] = 0LL;
      _m_prefetchw(v13);
      do
      {
        v16 = *v13;
        *(_QWORD *)(v7 + 8) = *v13;
      }
      while ( v16 != _InterlockedCompareExchange64(v13, v7, v16) );
    }
    else
    {
LABEL_25:
      v15 = 0LL;
    }
LABEL_26:
    v99[0] = v15;
    if ( v15 )
    {
      v100 = *v15;
      *v15 = (__int64)v99;
      v101 = GetCurrentThreadId();
    }
  }
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7);
  EnterCriticalSection(v17);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  IconW = -2147467259;
  v19 = sub_180040E20(*(_QWORD *)(a1 + 40), a2);
  if ( dword_180702434 == GetCurrentThreadId() )
    ++dword_180702438;
  *(_OWORD *)pszIconFile = 0LL;
  *(_OWORD *)iIndex = 0LL;
  if ( !v19 )
    goto LABEL_34;
  v21 = *(_QWORD *)(a1 + 56);
  IconW = 0;
  *(_OWORD *)pszIconFile = *(_OWORD *)v19;
  *(_OWORD *)iIndex = *(_OWORD *)(v19 + 16);
  v22 = _mm_cvtsi128_si32(*(__m128i *)pszIconFile);
  v20 = (v22 & 3u) - 1;
  if ( (v22 & 3) != 1 )
  {
    if ( (v22 & 3) != 2 )
    {
LABEL_35:
      v23 = (const ITEMIDLIST *)pszIconFile[1];
      goto LABEL_36;
    }
    IconW = sub_1800358A8(*(char **)(v19 + 8), &pszIconFile[1]);
LABEL_34:
    v22 = (unsigned __int16)pszIconFile[0];
    goto LABEL_35;
  }
  v31 = *(_QWORD *)(v19 + 24);
  if ( v31 )
  {
    v32 = sub_1801EC9B8(v31, &iIndex[2]);
    if ( v32 < 0 )
      sub_180121B74(retaddr, 699LL, "shell\\shell32\\iconcache.cpp", (unsigned int)v32);
    v22 = (unsigned __int16)pszIconFile[0];
  }
  v33 = *(const WCHAR **)(v19 + 8);
  FileNameW = PathFindFileNameW(v33);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( v33[v35] );
    if ( LCMapStringW(0x400u, 0x100u, v33, v35 + 1, DestStr, 260) )
      v23 = (const ITEMIDLIST *)sub_18003F010(v21, (__int64)DestStr);
    else
      v23 = 0LL;
  }
  else
  {
    v23 = (const ITEMIDLIST *)sub_18003F010(v21, (__int64)L"shell32.dll");
  }
  pszIconFile[1] = &v23->mkid.cb;
  IconW = -2147024882;
  if ( v23 )
    IconW = 0;
LABEL_36:
  v24 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v20);
  LeaveCriticalSection(v24);
  v27 = *(const WCHAR **)&iIndex[2];
  v28 = iIndex[0];
  if ( IconW < 0 )
    goto LABEL_40;
  p_EventDescriptor = (EVENT_DESCRIPTOR *)((v22 & 3u) - 1);
  if ( (v22 & 3) != 1 )
  {
    p_EventDescriptor = (EVENT_DESCRIPTOR *)((v22 & 3u) - 2);
    if ( (v22 & 3) == 2 )
    {
      if ( v23 )
        IconW = sub_180081EBC(v23, HIWORD(iIndex[0]), a5, a3, a4);
      goto LABEL_40;
    }
    if ( (v22 & 3) != 3 )
    {
LABEL_40:
      v29 = (HICON *)a5;
LABEL_41:
      v30 = a4;
      goto LABEL_42;
    }
LABEL_80:
    v43 = (__int64 *)Global_WindowsStorage_Untyped_rgshil(p_EventDescriptor, v25);
    v29 = (HICON *)a5;
    IconW = sub_18005D340(v44, *v43, a2, v45, (__int64)a5);
    if ( IconW < 0 )
    {
      v47 = Global_WindowsStorage_Untyped_rgshil(p_EventDescriptor, v46);
      IconW = sub_18005D340(v48, *(_QWORD *)(v47 + 8), a2, v49, (__int64)a5);
    }
    goto LABEL_41;
  }
  if ( v23 )
  {
    pszPath = 0LL;
    unknown_libname_1(&pszPath);
    if ( v27 )
    {
      v36 = unknown_libname_745(&pszPath);
      if ( (int)sub_1801EC9B8(v27, v36) >= 0 )
        PathRemoveFileSpecW(pszPath);
    }
    if ( pszPath && (unsigned int)sub_180125DB4() )
    {
      v37 = sub_18009EDA8(v22);
      v38 = v37 | 0x100;
      if ( !a4 )
        v38 = v37;
      v39 = v38 | 8;
      if ( (v22 & 0x80u) != 0 )
        v39 = v38;
      p_cb = v27;
    }
    else
    {
      v41 = sub_18009EDA8(v22);
      v42 = v41 | 0x100;
      if ( !a4 )
        v42 = v41;
      v39 = v42 | 8;
      if ( (v22 & 0x80u) != 0 )
        v39 = v42;
      p_cb = &v23->mkid.cb;
    }
    v29 = (HICON *)a5;
    IconW = SHDefExtractIconW(p_cb, v28, v39, (HICON *)a5, 0LL, a3);
    sub_1800AEBD0(&pszPath);
  }
  else
  {
    v29 = (HICON *)a5;
  }
  v30 = a4;
  if ( !a4 )
  {
    if ( IconW != 1 )
      goto LABEL_82;
    goto LABEL_80;
  }
LABEL_42:
  if ( IconW == 1 )
  {
    IconW = -2147467259;
    goto LABEL_83;
  }
LABEL_82:
  if ( IconW < 0 )
  {
LABEL_83:
    if ( !v30 )
    {
      if ( (v22 & 3) != 1
        || v28
        || (v22 & 0x80u) == 0
        || (ExtensionW = PathFindExtensionW(&v23->mkid.cb),
            v51 = CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1),
            v52 = -15,
            v51 != 2) )
      {
        v52 = -2;
      }
      IconW = SHDefExtractIconW(L"imageres.dll", v52, 0, v29, 0LL, a3);
      if ( IconW >= 0 )
        IconW = 1;
    }
    goto LABEL_104;
  }
  v53 = *v29;
  v54 = 0LL;
  v97 = 0LL;
  v124 = 32;
  v125 = 77;
  v126 = 256;
  v127 = 178;
  v128 = 1024;
  v129 = 180;
  v130 = 512;
  v131 = 179;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v92);
  v56 = v92;
  if ( PolicyInt < 0 )
    v56 = 0;
  v92 = v56;
  v94 = 0LL;
  v57 = (EVENT_DESCRIPTOR *)&v124;
  while ( 1 )
  {
    v58 = *(_QWORD *)&v57->Id;
    v86 = v58;
    if ( ((_WORD)v58 != 1024 || v56 == 1) && (v22 & (unsigned __int16)v58) != 0 )
      break;
    v57 = (EVENT_DESCRIPTOR *)((char *)v57 + 8);
    p_EventDescriptor = &EventDescriptor;
    if ( v57 == &EventDescriptor )
      goto LABEL_102;
  }
  sub_1800775B8(&v94, 0LL);
  v59 = sub_1802907E0(v53, HIDWORD(v86), 0LL, &v94);
  IconW = v59;
  if ( v59 < 0 )
  {
    sub_1800D1940(retaddr, 2856LL, "shell\\shell32\\iconcache.cpp", (unsigned int)v59);
    sub_18028F488(&v94);
    DestroyIcon((HICON)*a5);
    *a5 = 0LL;
    goto LABEL_104;
  }
  v54 = v94;
LABEL_102:
  v97 = v54;
  IconW = 0;
  if ( v54 )
  {
    DestroyIcon((HICON)*a5);
    *a5 = v54;
  }
LABEL_104:
  v60 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(p_EventDescriptor);
  EnterCriticalSection(v60);
  v61 = (volatile signed __int32 *)v88;
  v62 = (__int64 *)*((_QWORD *)v88 + 7);
  v63 = (v22 & 3) - 1;
  if ( v63 )
  {
    if ( v63 != 1 )
      goto LABEL_113;
    v64 = (ITEMIDLIST *)v23;
    goto LABEL_112;
  }
  if ( v62 && v23 )
    sub_18003F030(v62, &v23->mkid.cb, 2);
  if ( v27 )
  {
    v64 = (ITEMIDLIST *)v27;
LABEL_112:
    CoTaskMemFree(v64);
  }
LABEL_113:
  if ( dword_180702434 == GetCurrentThreadId() )
    --dword_180702438;
  if ( _InterlockedExchangeAdd(v61 + 18, 0xFFFFFFFF) == 1 )
  {
    sub_18028F4B0(v61);
    sub_18011498C((LPVOID)v61);
  }
  v66 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v65);
  LeaveCriticalSection(v66);
  UnDecorator::getTemplateArgumentList(&v98, IconW);
  v98.Ptr = off_1805C9E58;
  v67 = (volatile signed __int32 *)v123;
  if ( !v123 )
    goto LABEL_125;
  sub_18003C710((__int64)&v98, SRWLock);
  v67 = (volatile signed __int32 *)v123;
  if ( v123 && *(_DWORD *)v123 == 1 )
  {
    v68 = 1;
  }
  else
  {
    v68 = 0;
    sub_1800652F4((volatile signed __int32 **)&v123);
    v67 = (volatile signed __int32 *)v123;
  }
  v69 = SRWLock[0];
  if ( SRWLock[0] )
  {
    ReleaseSRWLockExclusive(SRWLock[0]);
    v67 = (volatile signed __int32 *)v123;
  }
  if ( v68 )
  {
LABEL_125:
    v69 = (PSRWLOCK)v103;
    if ( *v103 == 1 )
    {
      v70 = v103[21];
      v82 = v70;
      v71 = 2147942974LL;
      if ( v70 < 0 )
        v71 = (unsigned int)v70;
      sub_1801EA180(v103, v71, &v82);
      sub_180049B04(&v98, v82);
      v67 = (volatile signed __int32 *)v123;
    }
  }
  if ( v67 )
  {
    if ( _InterlockedExchangeAdd(v67, 0xFFFFFFFF) == 1 )
    {
      v72 = v123;
      if ( v123 )
      {
        sub_18028F430((char *)v123 + 8);
        sub_18011498C(v72);
      }
    }
    v123 = 0LL;
  }
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      v73 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v73);
    }
    lpMem = 0LL;
    *(_QWORD *)&v122 = 0LL;
  }
  if ( v110 )
  {
    v75 = v109;
    v76 = GetProcessHeap();
    HeapFree(v76, 0, v75);
    v110 = 0;
  }
  v109 = 0LL;
  if ( v104 == 1 )
  {
    v104 = 2;
    v77 = sub_18003C60C((__int64)v69, sub_180110EF0);
    sub_1802062F0(v77[1], v106);
  }
  v104 = 3;
  if ( v101 )
    sub_18009A814((__int64)v99);
  return (unsigned int)IconW;
}
