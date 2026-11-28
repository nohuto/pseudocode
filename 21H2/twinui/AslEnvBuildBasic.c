/*
 * XREFs of AslEnvBuildBasic @ 0x180070BCC
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x18006FFA8 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     AslRegistryGetStringExpand @ 0x180070240 (AslRegistryGetStringExpand.c)
 *     AslRegistryGetString @ 0x180071460 (AslRegistryGetString.c)
 *     AslRegistryOpenKey @ 0x180071784 (AslRegistryOpenKey.c)
 *     RtlDownlevelGetNtSystemRoot @ 0x1800840BC (RtlDownlevelGetNtSystemRoot.c)
 *     memcpy_0 @ 0x1800BA7BF (memcpy_0.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     AslLogCallPrintf @ 0x18042C4C8 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvBuildBasic(_QWORD *a1, size_t *a2)
{
  int v2; // ebx
  __int64 v3; // r15
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rsi
  PVOID ProcessHeap; // r13
  _OWORD *Heap; // rax
  _OWORD *v8; // rdi
  size_t v9; // r15
  unsigned __int64 v10; // r13
  char *v11; // r15
  __int64 v12; // r13
  void **v13; // rbx
  _WORD *v14; // rcx
  __int64 v15; // rax
  bool v16; // zf
  size_t v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r13
  __int64 v20; // rcx
  __int64 v21; // r13
  size_t v22; // r13
  unsigned __int64 v23; // rax
  void *v24; // rcx
  char *v25; // r13
  wchar_t **v26; // r12
  PVOID v27; // rax
  void *v28; // rsi
  int v29; // eax
  unsigned __int64 v30; // r13
  const void **v31; // rbx
  unsigned int v32; // esi
  void *v33; // r14
  _WORD *v34; // rax
  __int64 v35; // rsi
  size_t v36; // rsi
  unsigned __int64 v37; // r12
  bool v38; // cc
  unsigned __int64 v39; // rsi
  __int64 v40; // rcx
  __int64 v41; // rsi
  size_t v42; // rsi
  unsigned __int64 v43; // r12
  wchar_t **v44; // rax
  void *v45; // rcx
  unsigned __int64 v46; // rsi
  PVOID v47; // rax
  __int64 v49; // rbx
  wchar_t **v50; // rax
  __int64 v51; // r15
  size_t v52; // r15
  unsigned __int64 v53; // r13
  char *v54; // r15
  __int64 v55; // r13
  unsigned __int64 v56; // r15
  _DWORD *NtSystemRoot; // rax
  unsigned __int64 v58; // r15
  char *v59; // r15
  char *v60; // r15
  __int64 v61; // rbx
  __int64 v62; // rcx
  wchar_t **v63; // rax
  __int64 v64; // r15
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // r12
  int v67; // r8d
  __int64 v68; // rax
  size_t v69; // rbx
  _OWORD *v70; // rax
  _OWORD *v71; // r15
  unsigned __int64 v72; // rbx
  SIZE_T v73; // rbx
  PVOID v74; // rax
  unsigned __int64 v75; // rbx
  SIZE_T v76; // rbx
  _OWORD *v77; // rax
  _OWORD *v78; // r13
  unsigned __int64 v79; // rbx
  SIZE_T v80; // rbx
  _OWORD *v81; // rax
  _OWORD *v82; // r13
  unsigned __int64 v83; // rbx
  SIZE_T v84; // rbx
  _OWORD *v85; // rax
  _OWORD *v86; // r13
  unsigned __int64 v87; // rbx
  SIZE_T v88; // rbx
  _OWORD *v89; // rax
  _OWORD *v90; // r13
  unsigned __int64 v91; // rbx
  SIZE_T v92; // rbx
  _OWORD *v93; // rax
  _OWORD *v94; // r13
  unsigned __int64 v95; // rbx
  SIZE_T v96; // rbx
  PVOID v97; // rax
  unsigned __int64 v98; // rbx
  SIZE_T v99; // rbx
  _OWORD *v100; // rax
  _OWORD *v101; // r13
  __int64 v102; // r13
  SIZE_T v103; // rbx
  _OWORD *v104; // rax
  _OWORD *v105; // r13
  unsigned __int64 v106; // rbx
  SIZE_T v107; // rbx
  PVOID v108; // rax
  __int64 v109; // rcx
  SIZE_T v110; // rbx
  PVOID v111; // rax
  unsigned __int64 v112; // rbx
  SIZE_T v113; // rbx
  PVOID v114; // rax
  int v115; // r8d
  unsigned __int64 v116; // rbx
  SIZE_T v117; // rbx
  _OWORD *v118; // rax
  _OWORD *v119; // r14
  unsigned __int64 v120; // rbx
  SIZE_T v121; // rbx
  _OWORD *v122; // rax
  _OWORD *v123; // r14
  unsigned __int64 v124; // rbx
  SIZE_T v125; // rbx
  _OWORD *v126; // rax
  _OWORD *v127; // r14
  unsigned __int64 v128; // rbx
  SIZE_T v129; // rbx
  _OWORD *v130; // rax
  _OWORD *v131; // r14
  PVOID v132; // [rsp+30h] [rbp-59h]
  size_t Size[2]; // [rsp+38h] [rbp-51h]
  __int128 v134; // [rsp+48h] [rbp-41h]
  PVOID Ptr[2]; // [rsp+58h] [rbp-31h]
  PVOID P; // [rsp+68h] [rbp-21h] BYREF
  wchar_t **v137; // [rsp+70h] [rbp-19h]
  PVOID v138; // [rsp+78h] [rbp-11h]
  wchar_t **v139; // [rsp+80h] [rbp-9h]
  HANDLE Handle; // [rsp+88h] [rbp-1h] BYREF
  void *Src; // [rsp+90h] [rbp+7h]
  int v144; // [rsp+100h] [rbp+77h]
  unsigned int v145; // [rsp+100h] [rbp+77h]
  _DWORD *v146; // [rsp+100h] [rbp+77h]
  PVOID v147; // [rsp+100h] [rbp+77h]
  PVOID v148; // [rsp+100h] [rbp+77h]
  PVOID HeapHandle; // [rsp+108h] [rbp+7Fh]

  v2 = 0;
  v3 = 1024LL;
  Handle = 0LL;
  P = 0LL;
  v4 = 0LL;
  v132 = 0LL;
  v5 = 0LL;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  HeapHandle = ProcessHeap;
  *(_OWORD *)Size = (unsigned __int64)ProcessHeap;
  *((_QWORD *)&v134 + 1) = 1024LL;
  Ptr[0] = 0LL;
  Heap = RtlAllocateHeap(ProcessHeap, 0, 0x400uLL);
  v8 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x400uLL);
    Ptr[1] = v8;
    v66 = 1024LL;
    *(_QWORD *)&v134 = 1024LL;
    v65 = 1024LL;
  }
  else
  {
    *(_OWORD *)Size = 0LL;
    ProcessHeap = 0LL;
    v2 = -1073741801;
    v4 = 0LL;
    v65 = 0LL;
    v134 = 0LL;
    v3 = 0LL;
    v66 = 0LL;
    *(_OWORD *)Ptr = 0LL;
    v8 = 0LL;
    v5 = 0LL;
    HeapHandle = 0LL;
  }
  if ( v2 < 0 )
  {
    v67 = 1200;
    goto LABEL_353;
  }
  if ( v65 >= 0x16 )
    goto LABEL_109;
  if ( (unsigned __int64)(v3 + 21) < 0x16 )
  {
    v2 = -1073741675;
  }
  else
  {
    v68 = ~(v3 - 1);
    v69 = v68 & (v3 + 21);
    if ( v8 )
    {
      v71 = RtlReAllocateHeap(ProcessHeap, 0, v8, v68 & (v3 + 21));
    }
    else
    {
      v70 = RtlAllocateHeap(ProcessHeap, 0, v68 & (v3 + 21));
      v71 = v70;
      if ( v70 )
        memset_0(v70, 0, v69);
    }
    if ( v71 )
    {
      v8 = v71;
      Ptr[1] = v71;
      v66 = v69;
      *(_QWORD *)&v134 = v69;
LABEL_109:
      v2 = 0;
      *v8 = *(_OWORD *)L"SystemRoot=";
      *((_DWORD *)v8 + 4) = *(_DWORD *)L"ot=";
      *((_WORD *)v8 + 10) = aSystemroot_0[10];
      v5 = 22LL;
      Ptr[0] = (PVOID)22;
      v4 = 22LL;
      Size[1] = 22LL;
      goto LABEL_110;
    }
    v2 = -1073741801;
  }
LABEL_110:
  if ( v2 < 0 )
  {
    v67 = 1208;
    goto LABEL_353;
  }
  v49 = ((__int64 (*)(void))RtlDownlevelGetNtSystemRoot)();
  v50 = (wchar_t **)((__int64 (*)(void))RtlDownlevelGetNtSystemRoot)();
  v51 = -1LL;
  v139 = v50;
  do
    ++v51;
  while ( *(_WORD *)(v49 + 2 * v51) );
  v52 = 2 * v51;
  if ( v52 )
  {
    v53 = v5 + v52;
    if ( v5 + v52 < v5 )
    {
      v2 = -1073741811;
      goto LABEL_179;
    }
    if ( v53 > v66 )
    {
      v72 = v53 + *((_QWORD *)&v134 + 1) - 1LL;
      if ( v72 < v53 )
      {
        v2 = -1073741675;
        goto LABEL_119;
      }
      v73 = ~(*((_QWORD *)&v134 + 1) - 1LL) & v72;
      if ( v8 )
      {
        v74 = RtlReAllocateHeap(HeapHandle, 0, v8, v73);
      }
      else
      {
        v74 = RtlAllocateHeap(HeapHandle, 0, v73);
        v147 = v74;
        if ( v74 )
        {
          memset_0(v74, 0, v73);
          v74 = v147;
        }
      }
      if ( !v74 )
      {
        v2 = -1073741801;
        goto LABEL_119;
      }
      v8 = v74;
      Ptr[1] = v74;
      v66 = v73;
      *(_QWORD *)&v134 = v73;
      v50 = v139;
    }
    memcpy_0((char *)v8 + v5, v50, v52);
    Ptr[0] = (PVOID)(v5 + v52);
    v5 += v52;
    if ( v4 <= v53 )
      v4 = v53;
    v2 = 0;
    Size[1] = v4;
LABEL_119:
    if ( v2 >= 0 )
      goto LABEL_120;
LABEL_179:
    v67 = 1210;
    goto LABEL_353;
  }
LABEL_120:
  v54 = (char *)(v5 + 2);
  if ( v5 + 2 < v5 )
  {
    v2 = -1073741811;
    goto LABEL_352;
  }
  if ( (unsigned __int64)v54 <= v66 )
    goto LABEL_122;
  v55 = *((_QWORD *)&v134 + 1);
  v75 = (unsigned __int64)&v54[*((_QWORD *)&v134 + 1) - 1];
  if ( v75 >= (unsigned __int64)v54 )
  {
    v76 = ~(*((_QWORD *)&v134 + 1) - 1LL) & v75;
    if ( v8 )
    {
      v78 = RtlReAllocateHeap(HeapHandle, 0, v8, v76);
    }
    else
    {
      v77 = RtlAllocateHeap(HeapHandle, 0, v76);
      v78 = v77;
      if ( v77 )
        memset_0(v77, 0, v76);
    }
    if ( !v78 )
    {
      v2 = -1073741801;
LABEL_125:
      v55 = *((_QWORD *)&v134 + 1);
      goto LABEL_126;
    }
    v8 = v78;
    Ptr[1] = v78;
    v66 = v76;
    *(_QWORD *)&v134 = v76;
LABEL_122:
    *(_WORD *)((char *)v8 + v5) = 0;
    v5 += 2LL;
    Ptr[0] = v54;
    if ( v4 <= (unsigned __int64)v54 )
      v4 = (unsigned __int64)v54;
    v2 = 0;
    Size[1] = v4;
    goto LABEL_125;
  }
  v2 = -1073741675;
LABEL_126:
  if ( v2 < 0 )
  {
LABEL_352:
    v67 = 1214;
    goto LABEL_353;
  }
  v56 = v5 + 24;
  if ( v5 + 24 < v5 )
  {
    v2 = -1073741811;
    goto LABEL_350;
  }
  if ( v56 <= v66 )
    goto LABEL_129;
  v79 = v56 + v55 - 1;
  if ( v79 >= v56 )
  {
    v80 = ~(v55 - 1) & v79;
    if ( v8 )
    {
      v82 = RtlReAllocateHeap(HeapHandle, 0, v8, v80);
    }
    else
    {
      v81 = RtlAllocateHeap(HeapHandle, 0, v80);
      v82 = v81;
      if ( v81 )
        memset_0(v81, 0, v80);
    }
    if ( !v82 )
    {
      v2 = -1073741801;
LABEL_132:
      v55 = *((_QWORD *)&v134 + 1);
      goto LABEL_133;
    }
    v8 = v82;
    Ptr[1] = v82;
    v66 = v80;
    *(_QWORD *)&v134 = v80;
LABEL_129:
    Ptr[0] = (PVOID)(v5 + 24);
    v2 = 0;
    *(_OWORD *)((char *)v8 + v5) = *(_OWORD *)L"SystemDrive=";
    if ( v4 <= v56 )
      v4 = v5 + 24;
    *(_QWORD *)((char *)v8 + v5 + 16) = *(_QWORD *)L"ive=";
    v5 += 24LL;
    Size[1] = v4;
    goto LABEL_132;
  }
  v2 = -1073741675;
LABEL_133:
  if ( v2 < 0 )
  {
LABEL_350:
    v67 = 1218;
    goto LABEL_353;
  }
  NtSystemRoot = (_DWORD *)RtlDownlevelGetNtSystemRoot(0LL);
  v58 = v5 + 4;
  v146 = NtSystemRoot;
  if ( v5 + 4 < v5 )
  {
    v2 = -1073741811;
    goto LABEL_348;
  }
  if ( v58 <= v66 )
    goto LABEL_136;
  v83 = v58 + v55 - 1;
  if ( v83 >= v58 )
  {
    v84 = ~(v55 - 1) & v83;
    if ( v8 )
    {
      v86 = RtlReAllocateHeap(HeapHandle, 0, v8, v84);
    }
    else
    {
      v85 = RtlAllocateHeap(HeapHandle, 0, v84);
      v86 = v85;
      if ( v85 )
        memset_0(v85, 0, v84);
    }
    if ( !v86 )
    {
      v2 = -1073741801;
LABEL_139:
      v55 = *((_QWORD *)&v134 + 1);
      goto LABEL_140;
    }
    v8 = v86;
    Ptr[1] = v86;
    v66 = v84;
    *(_QWORD *)&v134 = v84;
    NtSystemRoot = v146;
LABEL_136:
    *(_DWORD *)((char *)v8 + v5) = *NtSystemRoot;
    v2 = 0;
    if ( v4 <= v58 )
      v4 = v5 + 4;
    Ptr[0] = (PVOID)(v5 + 4);
    Size[1] = v4;
    v5 += 4LL;
    goto LABEL_139;
  }
  v2 = -1073741675;
LABEL_140:
  if ( v2 < 0 )
  {
LABEL_348:
    v67 = 1222;
    goto LABEL_353;
  }
  v59 = (char *)(v5 + 2);
  if ( v5 + 2 < v5 )
  {
    v2 = -1073741811;
    goto LABEL_346;
  }
  if ( (unsigned __int64)v59 <= v66 )
    goto LABEL_143;
  v87 = (unsigned __int64)&v59[v55 - 1];
  if ( v87 >= (unsigned __int64)v59 )
  {
    v88 = ~(v55 - 1) & v87;
    if ( v8 )
    {
      v90 = RtlReAllocateHeap(HeapHandle, 0, v8, v88);
    }
    else
    {
      v89 = RtlAllocateHeap(HeapHandle, 0, v88);
      v90 = v89;
      if ( v89 )
        memset_0(v89, 0, v88);
    }
    if ( !v90 )
    {
      v2 = -1073741801;
LABEL_146:
      v55 = *((_QWORD *)&v134 + 1);
      goto LABEL_147;
    }
    v8 = v90;
    Ptr[1] = v90;
    v66 = v88;
    *(_QWORD *)&v134 = v88;
LABEL_143:
    *(_WORD *)((char *)v8 + v5) = 0;
    v5 += 2LL;
    Ptr[0] = v59;
    if ( v4 <= (unsigned __int64)v59 )
      v4 = (unsigned __int64)v59;
    v2 = 0;
    Size[1] = v4;
    goto LABEL_146;
  }
  v2 = -1073741675;
LABEL_147:
  if ( v2 < 0 )
  {
LABEL_346:
    v67 = 1228;
    goto LABEL_353;
  }
  v60 = (char *)(v5 + 14);
  if ( v5 + 14 < v5 )
  {
    v2 = -1073741811;
    goto LABEL_344;
  }
  if ( (unsigned __int64)v60 > v66 )
  {
    v91 = (unsigned __int64)&v60[v55 - 1];
    if ( v91 < (unsigned __int64)v60 )
    {
      v2 = -1073741675;
      goto LABEL_153;
    }
    v92 = ~(v55 - 1) & v91;
    if ( v8 )
    {
      v94 = RtlReAllocateHeap(HeapHandle, 0, v8, v92);
    }
    else
    {
      v93 = RtlAllocateHeap(HeapHandle, 0, v92);
      v94 = v93;
      if ( v93 )
        memset_0(v93, 0, v92);
    }
    if ( !v94 )
    {
      v2 = -1073741801;
      goto LABEL_153;
    }
    v8 = v94;
    Ptr[1] = v94;
    v66 = v92;
    *(_QWORD *)&v134 = v92;
  }
  *(_QWORD *)((char *)v8 + v5) = *(_QWORD *)L"WinDir=";
  v2 = 0;
  if ( v4 <= (unsigned __int64)v60 )
    v4 = v5 + 14;
  *(_DWORD *)((char *)v8 + v5 + 8) = *(_DWORD *)L"ir=";
  *(_WORD *)((char *)v8 + v5 + 12) = aWindir_0[6];
  v5 += 14LL;
  Ptr[0] = v60;
  Size[1] = v4;
LABEL_153:
  if ( v2 < 0 )
  {
LABEL_344:
    v67 = 1232;
    goto LABEL_353;
  }
  v61 = RtlDownlevelGetNtSystemRoot(0LL);
  v63 = (wchar_t **)RtlDownlevelGetNtSystemRoot(v62);
  v64 = -1LL;
  v139 = v63;
  do
    ++v64;
  while ( *(_WORD *)(v61 + 2 * v64) );
  v9 = 2 * v64;
  if ( v9 )
  {
    v10 = v5 + v9;
    if ( v5 + v9 < v5 )
    {
      v2 = -1073741811;
      goto LABEL_235;
    }
    if ( v10 > v66 )
    {
      v95 = v10 + *((_QWORD *)&v134 + 1) - 1LL;
      if ( v95 < v10 )
      {
        v2 = -1073741675;
        goto LABEL_9;
      }
      v96 = ~(*((_QWORD *)&v134 + 1) - 1LL) & v95;
      if ( v8 )
      {
        v97 = RtlReAllocateHeap(HeapHandle, 0, v8, v96);
      }
      else
      {
        v97 = RtlAllocateHeap(HeapHandle, 0, v96);
        v148 = v97;
        if ( v97 )
        {
          memset_0(v97, 0, v96);
          v97 = v148;
        }
      }
      if ( !v97 )
      {
        v2 = -1073741801;
        goto LABEL_9;
      }
      v8 = v97;
      Ptr[1] = v97;
      v66 = v96;
      *(_QWORD *)&v134 = v96;
      v63 = v139;
    }
    memcpy_0((char *)v8 + v5, v63, v9);
    Ptr[0] = (PVOID)(v5 + v9);
    v5 += v9;
    if ( v4 <= v10 )
      v4 = v10;
    v2 = 0;
    Size[1] = v4;
LABEL_9:
    if ( v2 >= 0 )
      goto LABEL_10;
LABEL_235:
    v67 = 1234;
    goto LABEL_353;
  }
LABEL_10:
  v11 = (char *)(v5 + 2);
  if ( v5 + 2 < v5 )
  {
    v2 = -1073741811;
    goto LABEL_342;
  }
  if ( (unsigned __int64)v11 <= v66 )
    goto LABEL_12;
  v12 = *((_QWORD *)&v134 + 1);
  v98 = (unsigned __int64)&v11[*((_QWORD *)&v134 + 1) - 1];
  if ( v98 >= (unsigned __int64)v11 )
  {
    v99 = ~(*((_QWORD *)&v134 + 1) - 1LL) & v98;
    if ( v8 )
    {
      v101 = RtlReAllocateHeap(HeapHandle, 0, v8, v99);
    }
    else
    {
      v100 = RtlAllocateHeap(HeapHandle, 0, v99);
      v101 = v100;
      if ( v100 )
        memset_0(v100, 0, v99);
    }
    if ( !v101 )
    {
      v2 = -1073741801;
LABEL_15:
      v12 = *((_QWORD *)&v134 + 1);
      goto LABEL_16;
    }
    v8 = v101;
    Ptr[1] = v101;
    v66 = v99;
    *(_QWORD *)&v134 = v99;
LABEL_12:
    *(_WORD *)((char *)v8 + v5) = 0;
    v5 += 2LL;
    Ptr[0] = v11;
    if ( v4 <= (unsigned __int64)v11 )
      v4 = (unsigned __int64)v11;
    v2 = 0;
    Size[1] = v4;
    goto LABEL_15;
  }
  v2 = -1073741675;
LABEL_16:
  if ( v2 < 0 )
  {
LABEL_342:
    v67 = 1238;
    goto LABEL_353;
  }
  v2 = AslRegistryOpenKey(&Handle);
  if ( v2 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1250, (unsigned int)"Failed to open reg key [%x]", v2);
    goto LABEL_354;
  }
  v13 = (void **)off_180465468;
  v144 = 0;
  v137 = off_180465468;
  while ( 1 )
  {
    if ( (int)AslRegistryGetString(&P, Handle, *(v13 - 1)) < 0 )
      goto LABEL_54;
    v14 = *v13;
    v15 = -1LL;
    Src = *v13;
    do
      ++v15;
    while ( v14[v15] );
    v16 = 2 * v15 == 0;
    v17 = 2 * v15;
    v139 = (wchar_t **)v17;
    if ( !v16 )
    {
      v18 = v5 + v17;
      v138 = (PVOID)(v5 + v17);
      if ( v5 + v17 < v5 )
      {
        v2 = -1073741811;
LABEL_284:
        v67 = 1260;
        goto LABEL_353;
      }
      if ( v18 > v66 )
      {
        v102 = v12 - 1;
        if ( v18 + v102 < v18 )
        {
          v2 = -1073741675;
          goto LABEL_28;
        }
        v103 = ~v102 & (v18 + v102);
        if ( v8 )
        {
          v105 = RtlReAllocateHeap(HeapHandle, 0, v8, v103);
        }
        else
        {
          v104 = RtlAllocateHeap(HeapHandle, 0, v103);
          v105 = v104;
          if ( v104 )
            memset_0(v104, 0, v103);
        }
        if ( !v105 )
        {
          v2 = -1073741801;
          goto LABEL_28;
        }
        v8 = v105;
        Ptr[1] = v105;
        v66 = v103;
        *(_QWORD *)&v134 = v103;
        v17 = (size_t)v139;
      }
      memcpy_0((char *)v8 + v5, Src, v17);
      Ptr[0] = v138;
      v5 = (unsigned __int64)v138;
      if ( v4 <= (unsigned __int64)v138 )
        v4 = (unsigned __int64)v138;
      v2 = 0;
      Size[1] = v4;
LABEL_28:
      if ( v2 < 0 )
        goto LABEL_284;
    }
    v19 = v5 + 2;
    if ( v5 + 2 < v5 )
    {
      v2 = -1073741811;
LABEL_292:
      v67 = 1262;
      goto LABEL_353;
    }
    if ( v19 <= v66 )
      goto LABEL_31;
    v20 = *((_QWORD *)&v134 + 1);
    v106 = *((_QWORD *)&v134 + 1) - 1LL + v19;
    if ( v106 >= v19 )
    {
      v107 = ~(*((_QWORD *)&v134 + 1) - 1LL) & v106;
      if ( v8 )
      {
        v108 = RtlReAllocateHeap(HeapHandle, 0, v8, v107);
      }
      else
      {
        v108 = RtlAllocateHeap(HeapHandle, 0, v107);
        v138 = v108;
        if ( v108 )
        {
          memset_0(v108, 0, v107);
          v108 = v138;
        }
      }
      if ( v108 )
      {
        v8 = v108;
        Ptr[1] = v108;
        v66 = v107;
        *(_QWORD *)&v134 = v107;
LABEL_31:
        Ptr[0] = (PVOID)(v5 + 2);
        v2 = 0;
        if ( v4 <= v19 )
          v4 = v5 + 2;
        *(_WORD *)((char *)v8 + v5) = 61;
        Size[1] = v4;
        v5 += 2LL;
      }
      else
      {
        v2 = -1073741801;
      }
      v20 = *((_QWORD *)&v134 + 1);
      goto LABEL_35;
    }
    v2 = -1073741675;
LABEL_35:
    if ( v2 < 0 )
      goto LABEL_292;
    v21 = -1LL;
    do
      ++v21;
    while ( *((_WORD *)P + v21) );
    v22 = 2 * v21;
    if ( !v22 )
      goto LABEL_45;
    v23 = v5 + v22;
    Src = (void *)(v5 + v22);
    if ( v5 + v22 < v5 )
    {
      v2 = -1073741811;
LABEL_288:
      v67 = 1264;
      goto LABEL_353;
    }
    if ( v23 > v66 )
    {
      v109 = v20 - 1;
      if ( v23 + v109 < v23 )
      {
        v2 = -1073741675;
        goto LABEL_44;
      }
      v110 = ~v109 & (v23 + v109);
      if ( v8 )
      {
        v111 = RtlReAllocateHeap(HeapHandle, 0, v8, v110);
      }
      else
      {
        v111 = RtlAllocateHeap(HeapHandle, 0, v110);
        v138 = v111;
        if ( v111 )
        {
          memset_0(v111, 0, v110);
          v111 = v138;
        }
      }
      if ( !v111 )
      {
        v2 = -1073741801;
        goto LABEL_44;
      }
      v8 = v111;
      Ptr[1] = v111;
      v66 = v110;
      *(_QWORD *)&v134 = v110;
    }
    memcpy_0((char *)v8 + v5, P, v22);
    Ptr[0] = Src;
    v5 = (unsigned __int64)Src;
    if ( v4 <= (unsigned __int64)Src )
      v4 = (unsigned __int64)Src;
    v2 = 0;
    Size[1] = v4;
LABEL_44:
    if ( v2 < 0 )
      goto LABEL_288;
LABEL_45:
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v24 = (void *)Size[0];
      v8 = Ptr[1];
      v5 = (unsigned __int64)Ptr[0];
      v66 = v134;
      v4 = Size[1];
      HeapHandle = (PVOID)Size[0];
    }
    else
    {
      v24 = HeapHandle;
    }
    v25 = (char *)(v5 + 2);
    P = 0LL;
    if ( v5 + 2 < v5 )
    {
      v2 = -1073741811;
LABEL_290:
      v67 = 1271;
LABEL_353:
      AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v67, (unsigned int)"Out of memory");
LABEL_354:
      v33 = HeapHandle;
      goto LABEL_355;
    }
    if ( (unsigned __int64)v25 <= v66 )
      goto LABEL_49;
    v112 = (unsigned __int64)&v25[*((_QWORD *)&v134 + 1) - 1];
    if ( v112 < (unsigned __int64)v25 )
    {
      v2 = -1073741675;
    }
    else
    {
      v113 = ~(*((_QWORD *)&v134 + 1) - 1LL) & v112;
      if ( v8 )
      {
        v114 = RtlReAllocateHeap(v24, 0, v8, v113);
      }
      else
      {
        v114 = RtlAllocateHeap(v24, 0, v113);
        v138 = v114;
        if ( v114 )
        {
          memset_0(v114, 0, v113);
          v114 = v138;
        }
      }
      if ( v114 )
      {
        v8 = v114;
        Ptr[1] = v114;
        v66 = v113;
        *(_QWORD *)&v134 = v113;
LABEL_49:
        *(_WORD *)((char *)v8 + v5) = 0;
        v5 += 2LL;
        Ptr[0] = v25;
        if ( v4 <= (unsigned __int64)v25 )
          v4 = (unsigned __int64)v25;
        v2 = 0;
        Size[1] = v4;
        goto LABEL_52;
      }
      v2 = -1073741801;
    }
LABEL_52:
    if ( v2 < 0 )
      goto LABEL_290;
    v13 = (void **)v137;
LABEL_54:
    v13 += 2;
    v137 = (wchar_t **)v13;
    if ( (unsigned int)++v144 >= 4 )
      break;
    v12 = *((_QWORD *)&v134 + 1);
  }
  ZwClose(Handle);
  Handle = 0LL;
  v26 = (wchar_t **)Size[1];
  v137 = (wchar_t **)Size[1];
  v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size[1] + 2);
  v132 = v27;
  v28 = v27;
  if ( !v27 )
  {
    v115 = 1286;
LABEL_295:
    v2 = -1073741801;
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v115, (unsigned int)"Out of memory");
    v8 = Ptr[1];
    goto LABEL_97;
  }
  v8 = Ptr[1];
  memcpy_0(v27, Ptr[1], Size[1]);
  v29 = AslRegistryOpenKey(&Handle);
  v2 = v29;
  if ( v29 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1296, (unsigned int)"Failed to open reg key [%x]", v29);
LABEL_97:
    v33 = (void *)Size[0];
    goto LABEL_98;
  }
  v30 = (unsigned __int64)Ptr[0];
  v31 = (const void **)off_180465440;
  v32 = 0;
  v145 = 0;
  v33 = (void *)Size[0];
  HeapHandle = (PVOID)Size[0];
  v139 = off_180465440;
  while ( (int)AslRegistryGetStringExpand((wchar_t **)&P, (__int64)Handle, (__int64)*(v31 - 1), (__int64)v132) < 0 )
  {
LABEL_94:
    ++v32;
    v31 += 2;
    v145 = v32;
    v139 = (wchar_t **)v31;
    if ( v32 >= 2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v132);
      v47 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size[1] + 2);
      v28 = v47;
      if ( v47 )
      {
        v8 = Ptr[1];
        memcpy_0(v47, Ptr[1], Size[1]);
        *a1 = v28;
        v28 = 0LL;
        *a2 = (Size[1] + 2) >> 1;
        v2 = 0;
        goto LABEL_97;
      }
      v115 = 1335;
      goto LABEL_295;
    }
  }
  v34 = *v31;
  v35 = -1LL;
  v138 = (PVOID)*v31;
  do
    ++v35;
  while ( v34[v35] );
  v36 = 2 * v35;
  if ( !v36 )
    goto LABEL_69;
  v37 = v36 + v30;
  if ( v36 + v30 >= v30 )
  {
    if ( v37 <= (unsigned __int64)v134 )
      goto LABEL_65;
    v116 = v37 + *((_QWORD *)&v134 + 1) - 1LL;
    if ( v116 < v37 )
    {
      v2 = -1073741675;
LABEL_306:
      v26 = v137;
    }
    else
    {
      v117 = ~(*((_QWORD *)&v134 + 1) - 1LL) & v116;
      if ( v8 )
      {
        v119 = RtlReAllocateHeap(v33, 0, v8, v117);
      }
      else
      {
        v118 = RtlAllocateHeap(v33, 0, v117);
        v119 = v118;
        if ( v118 )
          memset_0(v118, 0, v117);
      }
      if ( !v119 )
      {
        v2 = -1073741801;
        goto LABEL_306;
      }
      v8 = v119;
      Ptr[1] = v119;
      *(_QWORD *)&v134 = v117;
      v34 = v138;
LABEL_65:
      memcpy_0((char *)v8 + v30, v34, v36);
      v38 = (unsigned __int64)v137 <= v37;
      v30 += v36;
      Ptr[0] = (PVOID)v37;
      v26 = v137;
      if ( v38 )
        v26 = (wchar_t **)v30;
      v2 = 0;
      v137 = v26;
      Size[1] = (size_t)v26;
    }
    v33 = HeapHandle;
    if ( v2 < 0 )
      goto LABEL_336;
LABEL_69:
    v39 = v30 + 2;
    if ( v30 + 2 < v30 )
    {
      v2 = -1073741811;
LABEL_286:
      v67 = 1311;
      goto LABEL_353;
    }
    if ( v39 <= (unsigned __int64)v134 )
    {
LABEL_71:
      Ptr[0] = (PVOID)(v30 + 2);
      v2 = 0;
      if ( (unsigned __int64)v26 <= v39 )
        v26 = (wchar_t **)(v30 + 2);
      *(_WORD *)((char *)v8 + v30) = 61;
      v137 = v26;
      v30 += 2LL;
      Size[1] = (size_t)v26;
      goto LABEL_74;
    }
    v40 = *((_QWORD *)&v134 + 1);
    v120 = v39 + *((_QWORD *)&v134 + 1) - 1LL;
    if ( v120 < v39 )
    {
      v2 = -1073741675;
    }
    else
    {
      v121 = ~(*((_QWORD *)&v134 + 1) - 1LL) & v120;
      if ( v8 )
      {
        v123 = RtlReAllocateHeap(v33, 0, v8, v121);
      }
      else
      {
        v122 = RtlAllocateHeap(v33, 0, v121);
        v123 = v122;
        if ( v122 )
          memset_0(v122, 0, v121);
      }
      if ( v123 )
      {
        v8 = v123;
        Ptr[1] = v123;
        *(_QWORD *)&v134 = v121;
        goto LABEL_71;
      }
      v2 = -1073741801;
LABEL_74:
      v40 = *((_QWORD *)&v134 + 1);
    }
    if ( v2 < 0 )
      goto LABEL_286;
    v41 = -1LL;
    do
      ++v41;
    while ( *((_WORD *)P + v41) );
    v42 = 2 * v41;
    if ( v42 )
    {
      v43 = v42 + v30;
      if ( v42 + v30 < v30 )
      {
        v2 = -1073741811;
LABEL_338:
        v67 = 1313;
        goto LABEL_353;
      }
      if ( v43 > (unsigned __int64)v134 )
      {
        v124 = v43 + v40 - 1;
        if ( v124 < v43 )
        {
          v2 = -1073741675;
        }
        else
        {
          v125 = ~(v40 - 1) & v124;
          if ( v8 )
          {
            v127 = RtlReAllocateHeap(HeapHandle, 0, v8, v125);
          }
          else
          {
            v126 = RtlAllocateHeap(HeapHandle, 0, v125);
            v127 = v126;
            if ( v126 )
              memset_0(v126, 0, v125);
          }
          if ( v127 )
          {
            v8 = v127;
            Ptr[1] = v127;
            *(_QWORD *)&v134 = v125;
            goto LABEL_81;
          }
          v2 = -1073741801;
        }
      }
      else
      {
LABEL_81:
        memcpy_0((char *)v8 + v30, P, v42);
        v44 = v137;
        v30 += v42;
        Ptr[0] = (PVOID)v43;
        if ( (unsigned __int64)v137 <= v43 )
          v44 = (wchar_t **)v43;
        v2 = 0;
        v137 = v44;
        Size[1] = (size_t)v44;
      }
      if ( v2 < 0 )
        goto LABEL_338;
    }
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v26 = (wchar_t **)Size[1];
      v45 = (void *)Size[0];
      v8 = Ptr[1];
      v30 = (unsigned __int64)Ptr[0];
      v137 = (wchar_t **)Size[1];
      HeapHandle = (PVOID)Size[0];
    }
    else
    {
      v26 = v137;
      v45 = HeapHandle;
    }
    v46 = v30 + 2;
    P = 0LL;
    if ( v30 + 2 < v30 )
    {
      v2 = -1073741811;
LABEL_340:
      v67 = 1320;
      goto LABEL_353;
    }
    if ( v46 > (unsigned __int64)v134 )
    {
      v128 = v46 + *((_QWORD *)&v134 + 1) - 1LL;
      if ( v128 < v46 )
      {
        v2 = -1073741675;
      }
      else
      {
        v129 = ~(*((_QWORD *)&v134 + 1) - 1LL) & v128;
        if ( v8 )
        {
          v131 = RtlReAllocateHeap(v45, 0, v8, v129);
        }
        else
        {
          v130 = RtlAllocateHeap(v45, 0, v129);
          v131 = v130;
          if ( v130 )
            memset_0(v130, 0, v129);
        }
        if ( v131 )
        {
          v8 = v131;
          Ptr[1] = v131;
          *(_QWORD *)&v134 = v129;
          goto LABEL_89;
        }
        v2 = -1073741801;
      }
    }
    else
    {
LABEL_89:
      *(_WORD *)((char *)v8 + v30) = 0;
      v30 += 2LL;
      Ptr[0] = (PVOID)v46;
      if ( (unsigned __int64)v26 <= v46 )
        v26 = (wchar_t **)v46;
      v2 = 0;
      v137 = v26;
      Size[1] = (size_t)v26;
    }
    if ( v2 < 0 )
      goto LABEL_340;
    v33 = HeapHandle;
    v31 = (const void **)v139;
    v32 = v145;
    goto LABEL_94;
  }
  v2 = -1073741811;
LABEL_336:
  AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1309, (unsigned int)"Out of memory");
LABEL_355:
  v28 = v132;
LABEL_98:
  if ( v8 )
    RtlFreeHeap(v33, 0, v8);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v28 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
  if ( Handle )
    ZwClose(Handle);
  return (unsigned int)v2;
}
