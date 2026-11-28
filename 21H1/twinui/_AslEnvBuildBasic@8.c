/*
 * XREFs of _AslEnvBuildBasic@8 @ 0x100F26C5
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YGJPAU_PII_FILTER@@@Z @ 0x100F1BBD (-PiiFilterpAddEnvironment@@YGJPAU_PII_FILTER@@@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     _AslRegistryGetStringExpand@16 @ 0x100F1F60 (_AslRegistryGetStringExpand@16.c)
 *     _AslRegistryGetString@12 @ 0x100F3103 (_AslRegistryGetString@12.c)
 *     _AslRegistryOpenKey@12 @ 0x100F3389 (_AslRegistryOpenKey@12.c)
 *     _RtlDownlevelGetNtSystemRoot@0 @ 0x10106BEE (_RtlDownlevelGetNtSystemRoot@0.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     _AslLogCallPrintf @ 0x103F4494 (_AslLogCallPrintf.c)
 */

int __fastcall AslEnvBuildBasic(_DWORD *a1, unsigned int *a2, int a3, int a4)
{
  unsigned int v4; // ebx
  PVOID ProcessHeap; // edi
  unsigned int v6; // ecx
  unsigned int v7; // esi
  char *v8; // edi
  int v9; // esi
  unsigned int v10; // ecx
  unsigned int v11; // esi
  unsigned int v12; // esi
  HANDLE v13; // esi
  PVOID v14; // eax
  PVOID v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // esi
  unsigned int v19; // ecx
  unsigned int v20; // esi
  unsigned int v21; // ecx
  unsigned int v22; // esi
  HANDLE v23; // edi
  unsigned int v24; // esi
  PVOID v25; // eax
  _WORD *NtSystemRoot; // esi
  _WORD *v28; // ecx
  int v30; // esi
  void *v31; // eax
  bool v32; // zf
  int v33; // esi
  char *v34; // edi
  _WORD *v35; // esi
  _WORD *v36; // ecx
  int v38; // esi
  void *v39; // eax
  int v40; // esi
  int v41; // eax
  void *v42; // esi
  char *Heap; // eax
  unsigned int v44; // esi
  void *v45; // esi
  PVOID v46; // eax
  char *v47; // eax
  unsigned int v48; // esi
  void *v49; // esi
  PVOID v50; // eax
  char *v51; // eax
  unsigned int v52; // esi
  void *v53; // esi
  PVOID v54; // eax
  char *v55; // eax
  unsigned int v56; // esi
  void *v57; // esi
  PVOID v58; // eax
  char *v59; // eax
  unsigned int v60; // esi
  void *v61; // esi
  PVOID v62; // eax
  char *v63; // eax
  unsigned int v64; // esi
  void *v65; // esi
  PVOID v66; // eax
  char *v67; // eax
  unsigned int v68; // esi
  void *v69; // esi
  PVOID v70; // eax
  char *v71; // eax
  unsigned int v72; // esi
  void *v73; // esi
  PVOID v74; // eax
  char *v75; // eax
  unsigned int v76; // esi
  void *v77; // esi
  PVOID v78; // eax
  char *v79; // eax
  unsigned int v80; // esi
  void *v81; // esi
  PVOID v82; // eax
  char *v83; // eax
  unsigned int v84; // esi
  void *v85; // esi
  PVOID v86; // eax
  char *v87; // eax
  unsigned int v88; // esi
  void *v89; // esi
  PVOID v90; // eax
  char *v91; // eax
  unsigned int v92; // esi
  void *v93; // esi
  PVOID v94; // eax
  char *v95; // eax
  unsigned int v96; // esi
  void *v97; // esi
  PVOID v98; // eax
  char *v99; // eax
  unsigned int v100; // esi
  void *v101; // esi
  PVOID v102; // eax
  char *v103; // eax
  unsigned int v104; // esi
  void *v105; // esi
  PVOID v106; // eax
  char *v107; // eax
  unsigned int v108; // esi
  void *v109; // esi
  PVOID v110; // eax
  char *v111; // eax
  int v112; // [esp-8h] [ebp-D0h]
  SIZE_T v113; // [esp-4h] [ebp-CCh]
  SIZE_T v114; // [esp-4h] [ebp-CCh]
  SIZE_T v115; // [esp-4h] [ebp-CCh]
  size_t v116; // [esp-4h] [ebp-CCh]
  SIZE_T v117; // [esp-4h] [ebp-CCh]
  SIZE_T v118; // [esp-4h] [ebp-CCh]
  size_t v119; // [esp-4h] [ebp-CCh]
  SIZE_T v120; // [esp-4h] [ebp-CCh]
  SIZE_T v121; // [esp-4h] [ebp-CCh]
  SIZE_T v122; // [esp-4h] [ebp-CCh]
  SIZE_T v123; // [esp-4h] [ebp-CCh]
  SIZE_T v124; // [esp-4h] [ebp-CCh]
  SIZE_T v125; // [esp-4h] [ebp-CCh]
  unsigned int v126; // [esp+0h] [ebp-C8h]
  unsigned int v127; // [esp+0h] [ebp-C8h]
  unsigned int v128; // [esp+0h] [ebp-C8h]
  unsigned int v129; // [esp+0h] [ebp-C8h]
  unsigned int v130; // [esp+0h] [ebp-C8h]
  unsigned int v131; // [esp+0h] [ebp-C8h]
  unsigned int v132; // [esp+0h] [ebp-C8h]
  unsigned int *v133; // [esp+4h] [ebp-C4h]
  unsigned int *v134; // [esp+4h] [ebp-C4h]
  unsigned int *v135; // [esp+4h] [ebp-C4h]
  unsigned int *v136; // [esp+4h] [ebp-C4h]
  unsigned int *v137; // [esp+4h] [ebp-C4h]
  unsigned int *v138; // [esp+4h] [ebp-C4h]
  unsigned int *v139; // [esp+4h] [ebp-C4h]
  unsigned int *v140; // [esp+4h] [ebp-C4h]
  unsigned int *v141; // [esp+4h] [ebp-C4h]
  unsigned int *v142; // [esp+4h] [ebp-C4h]
  unsigned int *v143; // [esp+4h] [ebp-C4h]
  HANDLE HeapHandle[6]; // [esp+Ch] [ebp-BCh] BYREF
  PVOID v145; // [esp+24h] [ebp-A4h]
  PVOID P; // [esp+28h] [ebp-A0h] BYREF
  unsigned int v147; // [esp+2Ch] [ebp-9Ch] BYREF
  unsigned int v148; // [esp+30h] [ebp-98h] BYREF
  HANDLE Handle; // [esp+34h] [ebp-94h] BYREF
  unsigned int v150; // [esp+38h] [ebp-90h]
  unsigned int v151; // [esp+3Ch] [ebp-8Ch] BYREF
  unsigned int v152; // [esp+40h] [ebp-88h] BYREF
  unsigned int v153; // [esp+44h] [ebp-84h] BYREF
  void *Src; // [esp+48h] [ebp-80h] BYREF
  unsigned int v155; // [esp+4Ch] [ebp-7Ch] BYREF
  unsigned int v156; // [esp+50h] [ebp-78h] BYREF
  unsigned int v157; // [esp+54h] [ebp-74h] BYREF
  void *v158; // [esp+58h] [ebp-70h] BYREF
  unsigned int v159; // [esp+5Ch] [ebp-6Ch] BYREF
  unsigned int v160; // [esp+60h] [ebp-68h] BYREF
  unsigned int v161; // [esp+64h] [ebp-64h] BYREF
  void *v162; // [esp+68h] [ebp-60h] BYREF
  void *v163; // [esp+6Ch] [ebp-5Ch] BYREF
  unsigned int v164; // [esp+70h] [ebp-58h] BYREF
  unsigned int v165; // [esp+74h] [ebp-54h] BYREF
  unsigned int v166; // [esp+78h] [ebp-50h] BYREF
  unsigned int v167; // [esp+7Ch] [ebp-4Ch] BYREF
  unsigned int v168; // [esp+80h] [ebp-48h] BYREF
  unsigned int v169; // [esp+84h] [ebp-44h] BYREF
  unsigned int v170; // [esp+88h] [ebp-40h] BYREF
  unsigned int v171; // [esp+8Ch] [ebp-3Ch] BYREF
  unsigned int v172; // [esp+90h] [ebp-38h] BYREF
  unsigned int v173; // [esp+94h] [ebp-34h] BYREF
  unsigned int v174; // [esp+98h] [ebp-30h] BYREF
  unsigned int v175; // [esp+9Ch] [ebp-2Ch] BYREF
  unsigned int v176; // [esp+A0h] [ebp-28h] BYREF
  unsigned int v177; // [esp+A4h] [ebp-24h] BYREF
  unsigned int v178; // [esp+A8h] [ebp-20h] BYREF
  unsigned int v179; // [esp+ACh] [ebp-1Ch] BYREF
  unsigned int v180; // [esp+B0h] [ebp-18h] BYREF
  unsigned int v181; // [esp+B4h] [ebp-14h] BYREF
  unsigned int v182; // [esp+B8h] [ebp-10h] BYREF
  _DWORD *v183; // [esp+BCh] [ebp-Ch]
  unsigned int *v184; // [esp+C0h] [ebp-8h]
  unsigned int v185; // [esp+C4h] [ebp-4h] BYREF

  v184 = a2;
  v183 = a1;
  v4 = 0;
  Handle = 0;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  P = 0;
  v145 = 0;
  HeapHandle[1] = 0;
  HeapHandle[0] = ProcessHeap;
  HeapHandle[3] = (HANDLE)1024;
  HeapHandle[4] = 0;
  if ( (SizeTAdd(1023, 0x400u, (int *)&v172, v126, v133) & 0x80000000) != 0 )
  {
    v9 = -1073741675;
  }
  else
  {
    v42 = (void *)(v172 & 0xFFFFFC00);
    LODWORD(v113) = v172 & 0xFFFFFC00;
    Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, v113);
    v8 = Heap;
    if ( Heap )
    {
      LODWORD(v113) = v42;
      memset(Heap, 0, v113);
      HeapHandle[5] = v8;
      HeapHandle[2] = v42;
      v150 = (unsigned int)v8;
      v9 = 0;
      goto LABEL_86;
    }
    v9 = -1073741801;
  }
  memset(HeapHandle, 0, sizeof(HeapHandle));
  v8 = (char *)HeapHandle[5];
  v4 = (unsigned int)HeapHandle[4];
  v150 = 0;
LABEL_86:
  if ( v9 < 0 )
  {
    AslLogCallPrintf(1, "AslEnvBuildBasic", 1185, "Out of memory");
    goto LABEL_169;
  }
  if ( (SizeTAdd(22, v4, (int *)&v162, HIDWORD(v113), v134) & 0x80000000) != 0 )
  {
    v9 = -1073741811;
    goto LABEL_182;
  }
  if ( v162 <= HeapHandle[2] )
    goto LABEL_89;
  v44 = (unsigned int)HeapHandle[3] - 1;
  if ( (SizeTAdd((int)HeapHandle[3] - 1, (unsigned int)v162, (int *)&v151, HIDWORD(v120), v138) & 0x80000000) != 0 )
  {
    v9 = -1073741675;
    goto LABEL_93;
  }
  v45 = (void *)(v151 & ~v44);
  LODWORD(v120) = v45;
  if ( v150 )
  {
    v47 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v120);
  }
  else
  {
    v46 = RtlAllocateHeap(HeapHandle[0], 0, v120);
    v151 = (unsigned int)v46;
    if ( !v46 )
    {
LABEL_180:
      v9 = -1073741801;
      goto LABEL_93;
    }
    LODWORD(v120) = v45;
    memset(v46, 0, v120);
    v47 = (char *)v151;
  }
  if ( !v47 )
    goto LABEL_180;
  v8 = v47;
  HeapHandle[2] = v45;
  HeapHandle[5] = v47;
LABEL_89:
  qmemcpy(&v8[v4], L"SystemRoot=", 0x16u);
  if ( (SizeTAdd(22, v4, (int *)&HeapHandle[4], HIDWORD(v120), v138) & 0x80000000) != 0 )
  {
    v8 = (char *)HeapHandle[5];
    v9 = -1073741675;
    goto LABEL_182;
  }
  v4 = (unsigned int)HeapHandle[4];
  if ( HeapHandle[1] <= HeapHandle[4] )
    HeapHandle[1] = HeapHandle[4];
  v8 = (char *)HeapHandle[5];
  v9 = 0;
LABEL_93:
  if ( v9 < 0 )
  {
LABEL_182:
    AslLogCallPrintf(1, "AslEnvBuildBasic", 1193, "Out of memory");
    goto LABEL_169;
  }
  NtSystemRoot = (_WORD *)RtlDownlevelGetNtSystemRoot();
  v28 = NtSystemRoot + 1;
  while ( *NtSystemRoot++ )
    ;
  v30 = NtSystemRoot - v28;
  v31 = (void *)RtlDownlevelGetNtSystemRoot();
  v32 = 2 * v30 == 0;
  v33 = 2 * v30;
  v162 = v31;
  v151 = v33;
  if ( !v32 )
  {
    if ( (SizeTAdd(v33, v4, (int *)&v176, HIDWORD(v120), v138) & 0x80000000) != 0 )
    {
      v9 = -1073741811;
      goto LABEL_194;
    }
    if ( (HANDLE)v176 <= HeapHandle[2] )
      goto LABEL_99;
    v48 = (unsigned int)HeapHandle[3] - 1;
    if ( (SizeTAdd((int)HeapHandle[3] - 1, v176, (int *)&v157, HIDWORD(v120), v138) & 0x80000000) != 0 )
    {
      v9 = -1073741675;
      goto LABEL_103;
    }
    v49 = (void *)(v157 & ~v48);
    LODWORD(v120) = v49;
    if ( v8 )
    {
      v51 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v120);
    }
    else
    {
      v50 = RtlAllocateHeap(HeapHandle[0], 0, v120);
      v157 = (unsigned int)v50;
      if ( !v50 )
      {
LABEL_192:
        v9 = -1073741801;
LABEL_103:
        if ( v9 >= 0 )
          goto LABEL_104;
LABEL_194:
        AslLogCallPrintf(1, "AslEnvBuildBasic", 1195, "Out of memory");
        goto LABEL_169;
      }
      LODWORD(v120) = v49;
      memset(v50, 0, v120);
      v51 = (char *)v157;
    }
    if ( v51 )
    {
      v8 = v51;
      HeapHandle[2] = v49;
      HeapHandle[5] = v51;
      v33 = v151;
LABEL_99:
      LODWORD(v120) = v33;
      memcpy(&v8[v4], v162, v120);
      if ( (SizeTAdd(v33, v4, (int *)&HeapHandle[4], v131, v138) & 0x80000000) != 0 )
      {
        v8 = (char *)HeapHandle[5];
        v9 = -1073741675;
        goto LABEL_194;
      }
      v4 = (unsigned int)HeapHandle[4];
      if ( HeapHandle[1] <= HeapHandle[4] )
        HeapHandle[1] = HeapHandle[4];
      v8 = (char *)HeapHandle[5];
      v9 = 0;
      goto LABEL_103;
    }
    goto LABEL_192;
  }
LABEL_104:
  if ( (SizeTAdd(2, v4, (int *)&v175, HIDWORD(v120), v138) & 0x80000000) != 0 )
  {
    v9 = -1073741811;
    goto LABEL_206;
  }
  if ( (HANDLE)v175 <= HeapHandle[2] )
    goto LABEL_106;
  v52 = (unsigned int)HeapHandle[3] - 1;
  if ( (SizeTAdd((int)HeapHandle[3] - 1, v175, (int *)&v160, HIDWORD(v121), v139) & 0x80000000) != 0 )
  {
    v9 = -1073741675;
    goto LABEL_110;
  }
  v53 = (void *)(v160 & ~v52);
  LODWORD(v121) = v53;
  if ( v8 )
  {
    v55 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v121);
  }
  else
  {
    v54 = RtlAllocateHeap(HeapHandle[0], 0, v121);
    v160 = (unsigned int)v54;
    if ( !v54 )
    {
LABEL_204:
      v9 = -1073741801;
      goto LABEL_110;
    }
    LODWORD(v121) = v53;
    memset(v54, 0, v121);
    v55 = (char *)v160;
  }
  if ( !v55 )
    goto LABEL_204;
  v8 = v55;
  HeapHandle[2] = v53;
  HeapHandle[5] = v55;
LABEL_106:
  *(_WORD *)&v8[v4] = 0;
  if ( (SizeTAdd(2, v4, (int *)&HeapHandle[4], HIDWORD(v121), v139) & 0x80000000) != 0 )
  {
    v8 = (char *)HeapHandle[5];
    v9 = -1073741675;
    goto LABEL_206;
  }
  v4 = (unsigned int)HeapHandle[4];
  if ( HeapHandle[1] <= HeapHandle[4] )
    HeapHandle[1] = HeapHandle[4];
  v8 = (char *)HeapHandle[5];
  v9 = 0;
LABEL_110:
  if ( v9 < 0 )
  {
LABEL_206:
    AslLogCallPrintf(1, "AslEnvBuildBasic", 1199, "Out of memory");
    goto LABEL_169;
  }
  if ( (SizeTAdd(24, v4, (int *)&v173, HIDWORD(v121), v139) & 0x80000000) != 0 )
  {
    v9 = -1073741811;
    goto LABEL_218;
  }
  if ( (HANDLE)v173 <= HeapHandle[2] )
    goto LABEL_113;
  v56 = (unsigned int)HeapHandle[3] - 1;
  if ( (SizeTAdd((int)HeapHandle[3] - 1, v173, (int *)&v153, HIDWORD(v122), v140) & 0x80000000) != 0 )
  {
    v9 = -1073741675;
    goto LABEL_117;
  }
  v57 = (void *)(v153 & ~v56);
  LODWORD(v122) = v57;
  if ( v8 )
  {
    v59 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v122);
  }
  else
  {
    v58 = RtlAllocateHeap(HeapHandle[0], 0, v122);
    v153 = (unsigned int)v58;
    if ( !v58 )
    {
LABEL_216:
      v9 = -1073741801;
      goto LABEL_117;
    }
    LODWORD(v122) = v57;
    memset(v58, 0, v122);
    v59 = (char *)v153;
  }
  if ( !v59 )
    goto LABEL_216;
  v8 = v59;
  HeapHandle[2] = v57;
  HeapHandle[5] = v59;
LABEL_113:
  qmemcpy(&v8[v4], L"SystemDrive=", 0x18u);
  if ( (SizeTAdd(24, v4, (int *)&HeapHandle[4], HIDWORD(v122), v140) & 0x80000000) != 0 )
  {
    v8 = (char *)HeapHandle[5];
    v9 = -1073741675;
    goto LABEL_218;
  }
  v4 = (unsigned int)HeapHandle[4];
  if ( HeapHandle[1] <= HeapHandle[4] )
    HeapHandle[1] = HeapHandle[4];
  v8 = (char *)HeapHandle[5];
  v9 = 0;
LABEL_117:
  if ( v9 < 0 )
  {
LABEL_218:
    AslLogCallPrintf(1, "AslEnvBuildBasic", 1203, "Out of memory");
    goto LABEL_169;
  }
  v153 = RtlDownlevelGetNtSystemRoot();
  if ( (SizeTAdd(4, v4, (int *)&v177, HIDWORD(v122), v140) & 0x80000000) != 0 )
  {
    v9 = -1073741811;
    goto LABEL_230;
  }
  if ( (HANDLE)v177 <= HeapHandle[2] )
    goto LABEL_120;
  v60 = (unsigned int)HeapHandle[3] - 1;
  if ( (SizeTAdd((int)HeapHandle[3] - 1, v177, (int *)&v161, HIDWORD(v123), v141) & 0x80000000) != 0 )
  {
    v9 = -1073741675;
    goto LABEL_124;
  }
  v61 = (void *)(v161 & ~v60);
  LODWORD(v123) = v61;
  if ( v8 )
  {
    v63 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v123);
  }
  else
  {
    v62 = RtlAllocateHeap(HeapHandle[0], 0, v123);
    v161 = (unsigned int)v62;
    if ( !v62 )
    {
LABEL_228:
      v9 = -1073741801;
      goto LABEL_124;
    }
    LODWORD(v123) = v61;
    memset(v62, 0, v123);
    v63 = (char *)v161;
  }
  if ( !v63 )
    goto LABEL_228;
  v8 = v63;
  HeapHandle[2] = v61;
  HeapHandle[5] = v63;
LABEL_120:
  *(_DWORD *)&v8[v4] = *(_DWORD *)v153;
  if ( (SizeTAdd(4, v4, (int *)&HeapHandle[4], HIDWORD(v123), v141) & 0x80000000) != 0 )
  {
    v8 = (char *)HeapHandle[5];
    v9 = -1073741675;
    goto LABEL_230;
  }
  v4 = (unsigned int)HeapHandle[4];
  if ( HeapHandle[1] <= HeapHandle[4] )
    HeapHandle[1] = HeapHandle[4];
  v8 = (char *)HeapHandle[5];
  v9 = 0;
LABEL_124:
  if ( v9 < 0 )
  {
LABEL_230:
    AslLogCallPrintf(1, "AslEnvBuildBasic", 1207, "Out of memory");
    goto LABEL_169;
  }
  if ( (SizeTAdd(2, v4, (int *)&v174, HIDWORD(v123), v141) & 0x80000000) != 0 )
  {
    v9 = -1073741811;
    goto LABEL_242;
  }
  if ( (HANDLE)v174 <= HeapHandle[2] )
    goto LABEL_127;
  v64 = (unsigned int)HeapHandle[3] - 1;
  if ( (SizeTAdd((int)HeapHandle[3] - 1, v174, (int *)&v159, HIDWORD(v124), v142) & 0x80000000) != 0 )
  {
    v9 = -1073741675;
    goto LABEL_131;
  }
  v65 = (void *)(v159 & ~v64);
  LODWORD(v124) = v65;
  if ( v8 )
  {
    v67 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v124);
  }
  else
  {
    v66 = RtlAllocateHeap(HeapHandle[0], 0, v124);
    v159 = (unsigned int)v66;
    if ( !v66 )
    {
LABEL_240:
      v9 = -1073741801;
      goto LABEL_131;
    }
    LODWORD(v124) = v65;
    memset(v66, 0, v124);
    v67 = (char *)v159;
  }
  if ( !v67 )
    goto LABEL_240;
  v8 = v67;
  HeapHandle[2] = v65;
  HeapHandle[5] = v67;
LABEL_127:
  *(_WORD *)&v8[v4] = 0;
  if ( (SizeTAdd(2, v4, (int *)&HeapHandle[4], HIDWORD(v124), v142) & 0x80000000) != 0 )
  {
    v8 = (char *)HeapHandle[5];
    v9 = -1073741675;
    goto LABEL_242;
  }
  v4 = (unsigned int)HeapHandle[4];
  if ( HeapHandle[1] <= HeapHandle[4] )
    HeapHandle[1] = HeapHandle[4];
  v8 = (char *)HeapHandle[5];
  v9 = 0;
LABEL_131:
  if ( v9 < 0 )
  {
LABEL_242:
    AslLogCallPrintf(1, "AslEnvBuildBasic", 1213, "Out of memory");
    goto LABEL_169;
  }
  if ( (SizeTAdd(14, v4, (int *)&v158, HIDWORD(v124), v142) & 0x80000000) != 0 )
  {
    v9 = -1073741811;
    goto LABEL_254;
  }
  if ( v158 <= HeapHandle[2] )
    goto LABEL_134;
  v68 = (unsigned int)HeapHandle[3] - 1;
  if ( (SizeTAdd((int)HeapHandle[3] - 1, (unsigned int)v158, (int *)&v152, HIDWORD(v125), v143) & 0x80000000) != 0 )
  {
    v9 = -1073741675;
    goto LABEL_138;
  }
  v69 = (void *)(v152 & ~v68);
  LODWORD(v125) = v69;
  if ( v8 )
  {
    v71 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v125);
  }
  else
  {
    v70 = RtlAllocateHeap(HeapHandle[0], 0, v125);
    v152 = (unsigned int)v70;
    if ( !v70 )
    {
LABEL_252:
      v9 = -1073741801;
      goto LABEL_138;
    }
    LODWORD(v125) = v69;
    memset(v70, 0, v125);
    v71 = (char *)v152;
  }
  if ( !v71 )
    goto LABEL_252;
  v8 = v71;
  HeapHandle[2] = v69;
  HeapHandle[5] = v71;
LABEL_134:
  v34 = &v8[v4];
  *(_DWORD *)v34 = *(_DWORD *)L"WinDir=";
  v34 += 4;
  *(_DWORD *)v34 = *(_DWORD *)L"nDir=";
  v34 += 4;
  *(_DWORD *)v34 = *(_DWORD *)L"ir=";
  *((_WORD *)v34 + 2) = aWindir_0[6];
  if ( (SizeTAdd(14, v4, (int *)&HeapHandle[4], HIDWORD(v125), v143) & 0x80000000) != 0 )
  {
    v8 = (char *)HeapHandle[5];
    v9 = -1073741675;
    goto LABEL_254;
  }
  v4 = (unsigned int)HeapHandle[4];
  if ( HeapHandle[1] <= HeapHandle[4] )
    HeapHandle[1] = HeapHandle[4];
  v8 = (char *)HeapHandle[5];
  v9 = 0;
LABEL_138:
  if ( v9 < 0 )
  {
LABEL_254:
    AslLogCallPrintf(1, "AslEnvBuildBasic", 1217, "Out of memory");
    goto LABEL_169;
  }
  v35 = (_WORD *)RtlDownlevelGetNtSystemRoot();
  v36 = v35 + 1;
  while ( *v35++ )
    ;
  v38 = v35 - v36;
  v39 = (void *)RtlDownlevelGetNtSystemRoot();
  v32 = 2 * v38 == 0;
  v40 = 2 * v38;
  v158 = v39;
  v152 = v40;
  if ( !v32 )
  {
    if ( (SizeTAdd(v40, v4, (int *)&v178, HIDWORD(v125), v143) & 0x80000000) != 0 )
    {
      v9 = -1073741811;
      goto LABEL_266;
    }
    if ( (HANDLE)v178 <= HeapHandle[2] )
      goto LABEL_144;
    v72 = (unsigned int)HeapHandle[3] - 1;
    if ( (SizeTAdd((int)HeapHandle[3] - 1, v178, (int *)&Src, HIDWORD(v125), v143) & 0x80000000) != 0 )
    {
      v9 = -1073741675;
      goto LABEL_148;
    }
    v73 = (void *)((unsigned int)Src & ~v72);
    LODWORD(v125) = v73;
    if ( v8 )
    {
      v75 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v125);
    }
    else
    {
      v74 = RtlAllocateHeap(HeapHandle[0], 0, v125);
      Src = v74;
      if ( !v74 )
      {
LABEL_264:
        v9 = -1073741801;
LABEL_148:
        if ( v9 >= 0 )
          goto LABEL_149;
LABEL_266:
        AslLogCallPrintf(1, "AslEnvBuildBasic", 1219, "Out of memory");
        goto LABEL_169;
      }
      LODWORD(v125) = v73;
      memset(v74, 0, v125);
      v75 = (char *)Src;
    }
    if ( v75 )
    {
      v8 = v75;
      HeapHandle[2] = v73;
      HeapHandle[5] = v75;
      v40 = v152;
LABEL_144:
      LODWORD(v125) = v40;
      memcpy(&v8[v4], v158, v125);
      if ( (SizeTAdd(v40, v4, (int *)&HeapHandle[4], v132, v143) & 0x80000000) != 0 )
      {
        v8 = (char *)HeapHandle[5];
        v9 = -1073741675;
        goto LABEL_266;
      }
      v4 = (unsigned int)HeapHandle[4];
      if ( HeapHandle[1] <= HeapHandle[4] )
        HeapHandle[1] = HeapHandle[4];
      v8 = (char *)HeapHandle[5];
      v9 = 0;
      goto LABEL_148;
    }
    goto LABEL_264;
  }
LABEL_149:
  if ( (SizeTAdd(2, v4, (int *)&v155, HIDWORD(v125), v143) & 0x80000000) != 0 )
  {
    v9 = -1073741811;
    goto LABEL_278;
  }
  if ( (HANDLE)v155 <= HeapHandle[2] )
    goto LABEL_151;
  v76 = (unsigned int)HeapHandle[3] - 1;
  if ( (SizeTAdd((int)HeapHandle[3] - 1, v155, (int *)&v147, HIDWORD(v114), v135) & 0x80000000) != 0 )
  {
    v9 = -1073741675;
    goto LABEL_155;
  }
  v77 = (void *)(v147 & ~v76);
  LODWORD(v114) = v77;
  if ( v8 )
  {
    v79 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v114);
  }
  else
  {
    v78 = RtlAllocateHeap(HeapHandle[0], 0, v114);
    v147 = (unsigned int)v78;
    if ( !v78 )
    {
LABEL_276:
      v9 = -1073741801;
      goto LABEL_155;
    }
    LODWORD(v114) = v77;
    memset(v78, 0, v114);
    v79 = (char *)v147;
  }
  if ( !v79 )
    goto LABEL_276;
  v8 = v79;
  HeapHandle[2] = v77;
  HeapHandle[5] = v79;
LABEL_151:
  *(_WORD *)&v8[v4] = 0;
  if ( (SizeTAdd(2, v4, (int *)&HeapHandle[4], HIDWORD(v114), v135) & 0x80000000) != 0 )
  {
    v8 = (char *)HeapHandle[5];
    v9 = -1073741675;
    goto LABEL_278;
  }
  v4 = (unsigned int)HeapHandle[4];
  if ( HeapHandle[1] <= HeapHandle[4] )
    HeapHandle[1] = HeapHandle[4];
  v8 = (char *)HeapHandle[5];
  v9 = 0;
LABEL_155:
  if ( v9 < 0 )
  {
LABEL_278:
    AslLogCallPrintf(1, "AslEnvBuildBasic", 1223, "Out of memory");
    goto LABEL_169;
  }
  v41 = AslRegistryOpenKey(&Handle, L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion", 1u);
  v9 = v41;
  if ( v41 < 0 )
  {
    AslLogCallPrintf(1, "AslEnvBuildBasic", 1235, "Failed to open reg key [%x]", v41);
    goto LABEL_169;
  }
  v12 = 0;
  v150 = 0;
  do
  {
    if ( AslRegistryGetString(&P, Handle, *(wchar_t **)((char *)off_100127C4 + v12)) < 0 )
      goto LABEL_36;
    Src = *(wchar_t **)((char *)off_100127C8 + v12);
    v6 = wcslen((const unsigned __int16 *)Src);
    v7 = 2 * v6;
    v155 = 2 * v6;
    if ( 2 * v6 )
    {
      if ( (SizeTAdd(2 * v6, v4, (int *)&v180, HIDWORD(v114), v135) & 0x80000000) != 0 )
      {
        v9 = -1073741811;
        goto LABEL_317;
      }
      if ( (HANDLE)v180 <= HeapHandle[2] )
      {
LABEL_6:
        LODWORD(v114) = v7;
        memcpy(&v8[v4], Src, v114);
        if ( (SizeTAdd(v7, v4, (int *)&HeapHandle[4], v127, v135) & 0x80000000) == 0 )
        {
          v4 = (unsigned int)HeapHandle[4];
          if ( HeapHandle[1] <= HeapHandle[4] )
            HeapHandle[1] = HeapHandle[4];
          v8 = (char *)HeapHandle[5];
          v9 = 0;
LABEL_10:
          if ( v9 < 0 )
            goto LABEL_317;
          goto LABEL_11;
        }
        v8 = (char *)HeapHandle[5];
        v9 = -1073741675;
LABEL_317:
        AslLogCallPrintf(1, "AslEnvBuildBasic", 1245, "Out of memory");
        goto LABEL_169;
      }
      v80 = (unsigned int)HeapHandle[3] - 1;
      if ( (SizeTAdd((int)HeapHandle[3] - 1, v180, (int *)&v166, HIDWORD(v114), v135) & 0x80000000) != 0 )
      {
        v9 = -1073741675;
        goto LABEL_10;
      }
      v81 = (void *)(v166 & ~v80);
      v166 = (unsigned int)v81;
      LODWORD(v114) = v81;
      if ( v8 )
      {
        v83 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v114);
      }
      else
      {
        v82 = RtlAllocateHeap(HeapHandle[0], 0, v114);
        v147 = (unsigned int)v82;
        if ( !v82 )
          goto LABEL_287;
        LODWORD(v114) = v81;
        memset(v82, 0, v114);
        v83 = (char *)v147;
      }
      if ( v83 )
      {
        v8 = v83;
        HeapHandle[2] = v81;
        HeapHandle[5] = v83;
        v7 = v155;
        goto LABEL_6;
      }
LABEL_287:
      v9 = -1073741801;
      goto LABEL_10;
    }
LABEL_11:
    if ( (SizeTAdd(2, v4, (int *)&v163, HIDWORD(v114), v135) & 0x80000000) != 0 )
    {
      v9 = -1073741811;
      goto LABEL_326;
    }
    if ( v163 > HeapHandle[2] )
    {
      v84 = (unsigned int)HeapHandle[3] - 1;
      if ( (SizeTAdd((int)HeapHandle[3] - 1, (unsigned int)v163, (int *)&v165, HIDWORD(v115), v136) & 0x80000000) != 0 )
      {
        v9 = -1073741675;
        goto LABEL_17;
      }
      v85 = (void *)(v165 & ~v84);
      v165 = (unsigned int)v85;
      LODWORD(v115) = v85;
      if ( v8 )
      {
        v87 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v115);
      }
      else
      {
        v86 = RtlAllocateHeap(HeapHandle[0], 0, v115);
        v147 = (unsigned int)v86;
        if ( !v86 )
          goto LABEL_296;
        LODWORD(v115) = v85;
        memset(v86, 0, v115);
        v87 = (char *)v147;
      }
      if ( !v87 )
      {
LABEL_296:
        v9 = -1073741801;
        goto LABEL_17;
      }
      v8 = v87;
      HeapHandle[2] = v85;
      HeapHandle[5] = v87;
    }
    *(_WORD *)&v8[v4] = 61;
    if ( (SizeTAdd(2, v4, (int *)&HeapHandle[4], HIDWORD(v115), v136) & 0x80000000) != 0 )
    {
      v8 = (char *)HeapHandle[5];
      v9 = -1073741675;
LABEL_326:
      AslLogCallPrintf(1, "AslEnvBuildBasic", 1247, "Out of memory");
      goto LABEL_169;
    }
    v4 = (unsigned int)HeapHandle[4];
    if ( HeapHandle[1] <= HeapHandle[4] )
      HeapHandle[1] = HeapHandle[4];
    v8 = (char *)HeapHandle[5];
    v9 = 0;
LABEL_17:
    if ( v9 < 0 )
      goto LABEL_326;
    v10 = wcslen((const unsigned __int16 *)P);
    v11 = 2 * v10;
    v155 = 2 * v10;
    if ( !(2 * v10) )
      goto LABEL_26;
    if ( (SizeTAdd(2 * v10, v4, (int *)&v156, HIDWORD(v115), v136) & 0x80000000) != 0 )
    {
      v9 = -1073741811;
      goto LABEL_320;
    }
    if ( (HANDLE)v156 > HeapHandle[2] )
    {
      v88 = (unsigned int)HeapHandle[3] - 1;
      if ( (SizeTAdd((int)HeapHandle[3] - 1, v156, (int *)&v167, HIDWORD(v115), v136) & 0x80000000) != 0 )
      {
        v9 = -1073741675;
        goto LABEL_25;
      }
      v89 = (void *)(v167 & ~v88);
      v167 = (unsigned int)v89;
      LODWORD(v115) = v89;
      if ( v8 )
      {
        v91 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v115);
      }
      else
      {
        v90 = RtlAllocateHeap(HeapHandle[0], 0, v115);
        v147 = (unsigned int)v90;
        if ( !v90 )
          goto LABEL_305;
        LODWORD(v115) = v89;
        memset(v90, 0, v115);
        v91 = (char *)v147;
      }
      if ( !v91 )
      {
LABEL_305:
        v9 = -1073741801;
        goto LABEL_25;
      }
      v8 = v91;
      HeapHandle[2] = v89;
      HeapHandle[5] = v91;
      v11 = v155;
    }
    LODWORD(v115) = v11;
    memcpy(&v8[v4], P, v115);
    if ( (SizeTAdd(v11, v4, (int *)&HeapHandle[4], v128, v136) & 0x80000000) != 0 )
    {
      v8 = (char *)HeapHandle[5];
      v9 = -1073741675;
LABEL_320:
      AslLogCallPrintf(1, "AslEnvBuildBasic", 1249, "Out of memory");
      goto LABEL_169;
    }
    v4 = (unsigned int)HeapHandle[4];
    if ( HeapHandle[1] <= HeapHandle[4] )
      HeapHandle[1] = HeapHandle[4];
    v8 = (char *)HeapHandle[5];
    v9 = 0;
LABEL_25:
    if ( v9 < 0 )
      goto LABEL_320;
LABEL_26:
    v9 = 0;
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v8 = (char *)HeapHandle[5];
      v4 = (unsigned int)HeapHandle[4];
    }
    P = 0;
    if ( (SizeTAdd(2, v4, (int *)&v148, HIDWORD(v115), v136) & 0x80000000) != 0 )
    {
      v9 = -1073741811;
LABEL_323:
      AslLogCallPrintf(1, "AslEnvBuildBasic", 1256, "Out of memory");
LABEL_169:
      v15 = v145;
      goto LABEL_77;
    }
    if ( (HANDLE)v148 <= HeapHandle[2] )
      goto LABEL_30;
    v92 = (unsigned int)HeapHandle[3] - 1;
    if ( (SizeTAdd((int)HeapHandle[3] - 1, v148, (int *)&v168, HIDWORD(v114), v135) & 0x80000000) == 0 )
    {
      v93 = (void *)(v168 & ~v92);
      v168 = (unsigned int)v93;
      LODWORD(v114) = v93;
      if ( v8 )
      {
        v95 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v114);
      }
      else
      {
        v94 = RtlAllocateHeap(HeapHandle[0], 0, v114);
        v147 = (unsigned int)v94;
        if ( !v94 )
        {
LABEL_314:
          v9 = -1073741801;
          goto LABEL_34;
        }
        LODWORD(v114) = v93;
        memset(v94, 0, v114);
        v95 = (char *)v147;
      }
      if ( v95 )
      {
        v8 = v95;
        HeapHandle[2] = v93;
        HeapHandle[5] = v95;
        v9 = 0;
LABEL_30:
        *(_WORD *)&v8[v4] = 0;
        if ( (SizeTAdd(2, v4, (int *)&HeapHandle[4], HIDWORD(v114), v135) & 0x80000000) != 0 )
        {
          v8 = (char *)HeapHandle[5];
          v9 = -1073741675;
          goto LABEL_323;
        }
        v4 = (unsigned int)HeapHandle[4];
        if ( HeapHandle[1] <= HeapHandle[4] )
          HeapHandle[1] = HeapHandle[4];
        v8 = (char *)HeapHandle[5];
        goto LABEL_34;
      }
      goto LABEL_314;
    }
    v9 = -1073741675;
LABEL_34:
    if ( v9 < 0 )
      goto LABEL_323;
    v12 = v150;
LABEL_36:
    v12 += 8;
    v150 = v12;
  }
  while ( v12 < 0x20 );
  ZwClose(Handle);
  Handle = 0;
  v13 = HeapHandle[1];
  LODWORD(v114) = (char *)HeapHandle[1] + 2;
  v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v114);
  v15 = v14;
  v145 = v14;
  if ( !v14 )
  {
    v112 = 1271;
    goto LABEL_329;
  }
  v8 = (char *)HeapHandle[5];
  LODWORD(v116) = v13;
  memcpy(v14, HeapHandle[5], v116);
  v16 = AslRegistryOpenKey(
          &Handle,
          L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
          1u);
  v9 = v16;
  if ( v16 < 0 )
  {
    AslLogCallPrintf(1, "AslEnvBuildBasic", 1281, "Failed to open reg key [%x]", v16);
    goto LABEL_77;
  }
  v17 = (unsigned int)HeapHandle[4];
  v18 = 0;
  v150 = 0;
  while ( 2 )
  {
    if ( AslRegistryGetStringExpand((wchar_t **)&P, (int)Handle, *(int *)((char *)off_100127B4 + v18), (int)v145) < 0 )
      goto LABEL_74;
    v163 = *(wchar_t **)((char *)off_100127B8 + v18);
    v19 = wcslen((const unsigned __int16 *)v163);
    v20 = 2 * v19;
    v156 = 2 * v19;
    if ( !(2 * v19) )
      goto LABEL_49;
    if ( (SizeTAdd(2 * v19, v17, (int *)&v179, HIDWORD(v117), v135) & 0x80000000) != 0 )
    {
      v9 = -1073741811;
      goto LABEL_368;
    }
    if ( (HANDLE)v179 <= HeapHandle[2] )
      goto LABEL_44;
    v96 = (unsigned int)HeapHandle[3] - 1;
    if ( (SizeTAdd((int)HeapHandle[3] - 1, v179, (int *)&v169, HIDWORD(v117), v135) & 0x80000000) == 0 )
    {
      v97 = (void *)(v169 & ~v96);
      v169 = (unsigned int)v97;
      LODWORD(v117) = v97;
      if ( v8 )
      {
        v99 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v117);
      }
      else
      {
        v98 = RtlAllocateHeap(HeapHandle[0], 0, v117);
        v148 = (unsigned int)v98;
        if ( !v98 )
          goto LABEL_338;
        LODWORD(v117) = v97;
        memset(v98, 0, v117);
        v99 = (char *)v148;
      }
      if ( v99 )
      {
        v8 = v99;
        HeapHandle[2] = v97;
        HeapHandle[5] = v99;
        v20 = v156;
LABEL_44:
        LODWORD(v117) = v20;
        memcpy(&v8[v17], v163, v117);
        if ( (SizeTAdd(v20, v17, (int *)&HeapHandle[4], v129, v135) & 0x80000000) == 0 )
        {
          v17 = (unsigned int)HeapHandle[4];
          if ( HeapHandle[1] <= HeapHandle[4] )
            HeapHandle[1] = HeapHandle[4];
          v8 = (char *)HeapHandle[5];
          v9 = 0;
          goto LABEL_48;
        }
        v8 = (char *)HeapHandle[5];
        v9 = -1073741675;
LABEL_368:
        AslLogCallPrintf(1, "AslEnvBuildBasic", 1294, "Out of memory");
        goto LABEL_169;
      }
LABEL_338:
      v9 = -1073741801;
      goto LABEL_48;
    }
    v9 = -1073741675;
LABEL_48:
    if ( v9 < 0 )
      goto LABEL_368;
LABEL_49:
    if ( (SizeTAdd(2, v17, (int *)&v185, HIDWORD(v117), v135) & 0x80000000) != 0 )
    {
      v9 = -1073741811;
      goto LABEL_375;
    }
    if ( (HANDLE)v185 <= HeapHandle[2] )
      goto LABEL_51;
    v100 = (unsigned int)HeapHandle[3] - 1;
    if ( (SizeTAdd((int)HeapHandle[3] - 1, v185, (int *)&v170, HIDWORD(v118), v137) & 0x80000000) != 0 )
    {
      v9 = -1073741675;
      goto LABEL_55;
    }
    v101 = (void *)(v170 & ~v100);
    v170 = (unsigned int)v101;
    LODWORD(v118) = v101;
    if ( !v8 )
    {
      v102 = RtlAllocateHeap(HeapHandle[0], 0, v118);
      v148 = (unsigned int)v102;
      if ( v102 )
      {
        LODWORD(v118) = v101;
        memset(v102, 0, v118);
        v103 = (char *)v148;
        goto LABEL_345;
      }
      goto LABEL_347;
    }
    v103 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v118);
LABEL_345:
    if ( !v103 )
    {
LABEL_347:
      v9 = -1073741801;
      goto LABEL_55;
    }
    v8 = v103;
    HeapHandle[2] = v101;
    HeapHandle[5] = v103;
LABEL_51:
    *(_WORD *)&v8[v17] = 61;
    if ( (SizeTAdd(2, v17, (int *)&HeapHandle[4], HIDWORD(v118), v137) & 0x80000000) != 0 )
    {
      v8 = (char *)HeapHandle[5];
      v9 = -1073741675;
LABEL_375:
      AslLogCallPrintf(1, "AslEnvBuildBasic", 1296, "Out of memory");
      goto LABEL_169;
    }
    v17 = (unsigned int)HeapHandle[4];
    if ( HeapHandle[1] <= HeapHandle[4] )
      HeapHandle[1] = HeapHandle[4];
    v8 = (char *)HeapHandle[5];
    v9 = 0;
LABEL_55:
    if ( v9 < 0 )
      goto LABEL_375;
    v21 = wcslen((const unsigned __int16 *)P);
    v22 = 2 * v21;
    v156 = 2 * v21;
    if ( !(2 * v21) )
      goto LABEL_64;
    if ( (SizeTAdd(2 * v21, v17, (int *)&v181, HIDWORD(v118), v137) & 0x80000000) != 0 )
    {
      v9 = -1073741811;
      goto LABEL_371;
    }
    if ( (HANDLE)v181 <= HeapHandle[2] )
      goto LABEL_59;
    v104 = (unsigned int)HeapHandle[3] - 1;
    if ( (SizeTAdd((int)HeapHandle[3] - 1, v181, (int *)&v171, HIDWORD(v118), v137) & 0x80000000) == 0 )
    {
      v105 = (void *)(v171 & ~v104);
      v171 = (unsigned int)v105;
      LODWORD(v118) = v105;
      if ( v8 )
      {
        v107 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v118);
      }
      else
      {
        v106 = RtlAllocateHeap(HeapHandle[0], 0, v118);
        v148 = (unsigned int)v106;
        if ( !v106 )
          goto LABEL_356;
        LODWORD(v118) = v105;
        memset(v106, 0, v118);
        v107 = (char *)v148;
      }
      if ( v107 )
      {
        v8 = v107;
        HeapHandle[2] = v105;
        HeapHandle[5] = v107;
        v22 = v156;
LABEL_59:
        LODWORD(v118) = v22;
        memcpy(&v8[v17], P, v118);
        if ( (SizeTAdd(v22, v17, (int *)&HeapHandle[4], v130, v137) & 0x80000000) == 0 )
        {
          v17 = (unsigned int)HeapHandle[4];
          if ( HeapHandle[1] <= HeapHandle[4] )
            HeapHandle[1] = HeapHandle[4];
          v8 = (char *)HeapHandle[5];
          v9 = 0;
          goto LABEL_63;
        }
        v8 = (char *)HeapHandle[5];
        v9 = -1073741675;
LABEL_371:
        AslLogCallPrintf(1, "AslEnvBuildBasic", 1298, "Out of memory");
        goto LABEL_169;
      }
LABEL_356:
      v9 = -1073741801;
      goto LABEL_63;
    }
    v9 = -1073741675;
LABEL_63:
    if ( v9 < 0 )
      goto LABEL_371;
LABEL_64:
    v9 = 0;
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v8 = (char *)HeapHandle[5];
      v17 = (unsigned int)HeapHandle[4];
    }
    P = 0;
    if ( (SizeTAdd(2, v17, (int *)&v182, HIDWORD(v118), v137) & 0x80000000) != 0 )
    {
      v9 = -1073741811;
LABEL_167:
      AslLogCallPrintf(1, "AslEnvBuildBasic", 1305, "Out of memory");
      goto LABEL_169;
    }
    if ( (HANDLE)v182 > HeapHandle[2] )
    {
      v108 = (unsigned int)HeapHandle[3] - 1;
      if ( (SizeTAdd((int)HeapHandle[3] - 1, v182, (int *)&v164, HIDWORD(v117), v135) & 0x80000000) != 0 )
      {
        v9 = -1073741675;
        goto LABEL_72;
      }
      v109 = (void *)(v164 & ~v108);
      v164 = (unsigned int)v109;
      LODWORD(v117) = v109;
      if ( v8 )
      {
        v111 = (char *)RtlReAllocateHeap(HeapHandle[0], 0, v8, v117);
      }
      else
      {
        v110 = RtlAllocateHeap(HeapHandle[0], 0, v117);
        v148 = (unsigned int)v110;
        if ( !v110 )
        {
LABEL_365:
          v9 = -1073741801;
          goto LABEL_72;
        }
        LODWORD(v117) = v109;
        memset(v110, 0, v117);
        v111 = (char *)v148;
      }
      if ( v111 )
      {
        v8 = v111;
        HeapHandle[2] = v109;
        HeapHandle[5] = v111;
        v9 = 0;
        goto LABEL_68;
      }
      goto LABEL_365;
    }
LABEL_68:
    *(_WORD *)&v8[v17] = 0;
    if ( (SizeTAdd(2, v17, (int *)&HeapHandle[4], HIDWORD(v117), v135) & 0x80000000) != 0 )
    {
      v8 = (char *)HeapHandle[5];
      v9 = -1073741675;
      goto LABEL_167;
    }
    v17 = (unsigned int)HeapHandle[4];
    if ( HeapHandle[1] <= HeapHandle[4] )
      HeapHandle[1] = HeapHandle[4];
    v8 = (char *)HeapHandle[5];
LABEL_72:
    if ( v9 < 0 )
      goto LABEL_167;
    v18 = v150;
LABEL_74:
    v18 += 8;
    v150 = v18;
    if ( v18 < 0x10 )
      continue;
    break;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v145);
  v23 = HeapHandle[1];
  v24 = (unsigned int)HeapHandle[1] + 2;
  LODWORD(v117) = (char *)HeapHandle[1] + 2;
  v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v117);
  v15 = v25;
  if ( v25 )
  {
    LODWORD(v119) = v23;
    v8 = (char *)HeapHandle[5];
    memcpy(v25, HeapHandle[5], v119);
    *v183 = v15;
    v15 = 0;
    *v184 = v24 >> 1;
    v9 = 0;
    goto LABEL_77;
  }
  v112 = 1320;
LABEL_329:
  v9 = -1073741801;
  AslLogCallPrintf(1, "AslEnvBuildBasic", v112, "Out of memory");
  v8 = (char *)HeapHandle[5];
LABEL_77:
  if ( v8 )
    RtlFreeHeap(HeapHandle[0], 0, v8);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v15 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  if ( Handle )
    ZwClose(Handle);
  return v9;
}
