/*
 * XREFs of TxfValidateLogRecord @ 0x1C01AF1D4
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C017029C (TxfWriteUsnRecordsAtCommit.c)
 *     TxfRollforwardRedo @ 0x1C01B7398 (TxfRollforwardRedo.c)
 *     TxfProcessRedoCancelRecord @ 0x1C027149C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C027BF24 (TxfTransDoNextUndo.c)
 * Callees:
 *     Feature_1033534776__private_IsEnabledDeviceUsage @ 0x1C0036010 (Feature_1033534776__private_IsEnabledDeviceUsage.c)
 *     Feature_2126487866__private_IsEnabledDeviceUsage @ 0x1C00360B8 (Feature_2126487866__private_IsEnabledDeviceUsage.c)
 *     Feature_3104719161__private_IsEnabledDeviceUsage @ 0x1C0036160 (Feature_3104719161__private_IsEnabledDeviceUsage.c)
 *     Feature_3469977912__private_IsEnabledDeviceUsage @ 0x1C00361B4 (Feature_3469977912__private_IsEnabledDeviceUsage.c)
 *     Feature_3753353529__private_IsEnabledDeviceUsage @ 0x1C0036208 (Feature_3753353529__private_IsEnabledDeviceUsage.c)
 *     Feature_3775021371__private_IsEnabledDeviceUsage @ 0x1C003625C (Feature_3775021371__private_IsEnabledDeviceUsage.c)
 *     Feature_4127686969__private_IsEnabledDeviceUsage @ 0x1C00362B0 (Feature_4127686969__private_IsEnabledDeviceUsage.c)
 *     Feature_4156006715__private_IsEnabledDeviceUsage @ 0x1C0036304 (Feature_4156006715__private_IsEnabledDeviceUsage.c)
 */

char __fastcall TxfValidateLogRecord(__int16 *a1, int a2)
{
  unsigned int v3; // r8d
  unsigned __int16 v4; // cx
  bool v5; // cf
  int v7; // ecx
  char v8; // di
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rcx
  bool v12; // cc
  __int64 v13; // rax
  __int64 v14; // rcx
  bool v15; // cc
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  bool v19; // cc
  int v20; // eax
  unsigned __int64 v21; // rcx
  BOOL v22; // edx
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  bool v26; // cc
  __int64 v27; // rax
  __int64 v28; // rcx
  bool v29; // cc
  __int64 v30; // rax
  __int64 v31; // rcx
  bool v32; // cc
  __int64 v33; // rax
  __int64 v34; // rcx
  bool v35; // cc
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // ecx
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rcx
  bool v44; // cc
  __int64 v45; // rax
  __int64 v46; // rcx
  bool v47; // cc
  __int64 v48; // rax
  __int64 v49; // rcx
  bool v50; // cc
  __int64 v51; // rax
  __int64 v52; // rcx
  bool v53; // cc
  __int64 v54; // rax
  __int64 v55; // rcx
  bool v56; // cc
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  bool v61; // cc
  __int64 v62; // rax
  __int64 v63; // rcx
  bool v64; // cc
  __int64 v65; // rax
  __int64 v66; // rcx
  bool v67; // cc
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rcx
  bool v72; // cc
  __int64 v73; // rax
  __int64 v74; // rcx
  bool v75; // cc
  __int64 v76; // rax
  __int64 v77; // rcx
  bool v78; // cc
  __int64 v79; // rax
  __int64 v80; // rcx
  bool v81; // cc
  __int64 v82; // rdx
  __int64 v83; // rcx
  int v84; // eax
  __int64 v85; // rax
  __int64 v86; // rcx
  unsigned __int64 v87; // rcx
  __int64 v88; // rax
  unsigned __int64 v89; // rax
  int v91; // ecx
  int v92; // eax
  unsigned int v93; // ecx
  __int64 v94; // rax
  __int64 v95; // rcx
  bool v96; // cc
  __int64 v97; // rax
  __int64 v98; // rcx
  bool v99; // cc
  __int64 v100; // rax
  __int64 v101; // rcx
  bool v102; // cc
  __int64 v103; // rax
  __int64 v104; // rcx
  bool v105; // cc
  __int64 v106; // rax
  __int64 v107; // rcx
  bool v108; // cc
  __int64 v109; // rax
  __int64 v110; // rcx
  unsigned int v111; // eax
  __int64 v112; // rax
  __int64 v113; // rcx
  bool v114; // cc
  __int64 v115; // rax
  __int64 v116; // rcx
  bool v117; // cc
  __int64 v118; // rax
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rcx
  bool v124; // cf
  __int64 v125; // rax
  __int64 v126; // rcx
  bool v127; // cc
  __int64 v128; // rax
  __int64 v129; // rcx
  bool v130; // cf
  __int64 v131; // rax
  __int64 v132; // rcx
  bool v133; // cc
  __int64 v134; // rax
  __int64 v135; // rcx
  bool v136; // cc
  __int64 v137; // rax
  __int64 v138; // rcx
  __int64 v139; // rax
  __int64 v140; // rcx
  bool v141; // cc
  __int64 v142; // rax
  __int64 v143; // rcx
  bool v144; // cc
  int IsEnabledDeviceUsage; // eax
  __int64 v146; // rdx
  __int64 v147; // rcx
  int v148; // ecx
  int v149; // ecx
  int v150; // ecx
  __int64 v151; // rax
  __int64 v152; // rcx
  __int64 v153; // r9
  unsigned int v154; // r8d
  bool v155; // zf
  unsigned __int64 v156; // rax
  unsigned __int64 v157; // rcx

  if ( (unsigned int)(a2 - 80) > 0x2FFB0 )
    return 0;
  v3 = *((_DWORD *)a1 + 16);
  if ( v3 != a2 )
    return 0;
  v4 = *a1;
  if ( !v4 )
    return 0;
  if ( v4 > 3u )
  {
    if ( ((v4 - 4) & 0xFFF3) == 0 && v4 != 12 )
    {
      v5 = v3 < 0x60;
      return !v5;
    }
    if ( v4 == 32 )
    {
      v5 = v3 < 0x70;
      return !v5;
    }
    if ( v4 != 65 )
      return 0;
  }
  v7 = *((_DWORD *)a1 + 1);
  if ( v7 > 13 )
  {
    if ( v7 <= 20 )
    {
      switch ( v7 )
      {
        case 20:
          v124 = v3 < 0x78;
LABEL_264:
          if ( v124 || !*((_QWORD *)a1 + 10) && a1[44] )
            return 0;
          if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
          {
            v125 = (unsigned __int16)a1[45];
            v126 = *((unsigned int *)a1 + 16);
            if ( (unsigned int)v125 > (unsigned int)v126 )
              return 0;
            v127 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= v126 - v125;
          }
          else
          {
            v127 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
          }
          if ( !v127 )
            return 0;
          goto LABEL_272;
        case 14:
          if ( v3 < 0x68 || !*((_QWORD *)a1 + 11) && a1[48] )
            return 0;
LABEL_272:
          if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
          {
            v128 = (unsigned __int16)a1[49];
            v129 = *((unsigned int *)a1 + 16);
            if ( (unsigned int)v128 > (unsigned int)v129 )
              return 0;
            v87 = v129 - v128;
            v88 = (unsigned __int16)a1[48];
            goto LABEL_187;
          }
          v91 = (unsigned __int16)a1[48];
          v92 = (unsigned __int16)a1[49];
          goto LABEL_190;
        case 15:
          if ( v3 < 0x70 || !*((_QWORD *)a1 + 11) && a1[48] )
            return 0;
          break;
        default:
          if ( v7 <= 17 )
          {
            if ( v3 < 0x6C || !*((_QWORD *)a1 + 10) && a1[44] )
              return 0;
            if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
            {
              v139 = (unsigned __int16)a1[45];
              v140 = *((unsigned int *)a1 + 16);
              if ( (unsigned int)v139 > (unsigned int)v140 )
                return 0;
              v141 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= v140 - v139;
            }
            else
            {
              v141 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
            }
            if ( !v141 )
              return 0;
            if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
            {
              v142 = (unsigned __int16)a1[49];
              v143 = *((unsigned int *)a1 + 16);
              if ( (unsigned int)v142 > (unsigned int)v143 )
                return 0;
              v144 = 2 * (unsigned __int64)(unsigned __int16)a1[48] <= v143 - v142;
            }
            else
            {
              v144 = (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] <= *((_DWORD *)a1 + 16);
            }
            if ( !v144 )
              return 0;
            IsEnabledDeviceUsage = Feature_4156006715__private_IsEnabledDeviceUsage();
            v146 = (unsigned __int16)a1[53];
            if ( IsEnabledDeviceUsage )
            {
              v147 = *((unsigned int *)a1 + 16);
              if ( (unsigned int)v146 > (unsigned int)v147 )
                return 0;
              v89 = (unsigned __int16)a1[52];
              v87 = v147 - v146;
              return v89 <= v87;
            }
            v111 = v146 + (unsigned __int16)a1[52];
            return v111 <= *((_DWORD *)a1 + 16);
          }
          if ( v7 != 18 )
          {
            v130 = v3 < 0x50;
            return !v130;
          }
          if ( v3 < 0x78 || !*((_QWORD *)a1 + 10) && a1[44] )
            return 0;
          if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
          {
            v131 = (unsigned __int16)a1[45];
            v132 = *((unsigned int *)a1 + 16);
            if ( (unsigned int)v131 > (unsigned int)v132 )
              return 0;
            v133 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= v132 - v131;
          }
          else
          {
            v133 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
          }
          if ( !v133 )
            return 0;
          break;
      }
      if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
      {
        v134 = (unsigned __int16)a1[49];
        v135 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v134 > (unsigned int)v135 )
          return 0;
        v136 = 2 * (unsigned __int64)(unsigned __int16)a1[48] <= v135 - v134;
      }
      else
      {
        v136 = (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] <= *((_DWORD *)a1 + 16);
      }
      if ( !v136 )
        return 0;
      if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
      {
        v137 = (unsigned __int16)a1[53];
        v138 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v137 > (unsigned int)v138 )
          return 0;
        v87 = v138 - v137;
        v88 = (unsigned __int16)a1[52];
LABEL_187:
        v89 = 2 * v88;
        return v89 <= v87;
      }
      v91 = (unsigned __int16)a1[52];
      v92 = (unsigned __int16)a1[53];
LABEL_190:
      v93 = v92 + 2 * v91;
      return v93 <= *((_DWORD *)a1 + 16);
    }
    v148 = v7 - 21;
    if ( v148 )
    {
      v149 = v148 - 1;
      if ( v149 )
      {
        v150 = v149 - 1;
        if ( !v150 )
        {
          if ( v3 < 0x60 )
            return 0;
          if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
          {
            v151 = *((unsigned int *)a1 + 22);
            v152 = *((unsigned int *)a1 + 16);
            if ( (unsigned int)v151 > (unsigned int)v152 )
              return 0;
            v87 = v152 - v151;
            v89 = *((unsigned int *)a1 + 23);
            return v89 <= v87;
          }
          v111 = *((_DWORD *)a1 + 22) + *((_DWORD *)a1 + 23);
          return v111 <= *((_DWORD *)a1 + 16);
        }
        if ( v150 != 1 )
          return 0;
        v130 = v3 < 0x54;
        return !v130;
      }
      if ( v3 < 0x58
        || (unsigned int)Feature_4127686969__private_IsEnabledDeviceUsage()
        && (a1[41] != 40 || (unsigned __int16)a1[42] < 0x58u) )
      {
        return 0;
      }
      if ( !(unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
      {
        v93 = (unsigned __int16)a1[42] + (unsigned __int16)a1[40] * (unsigned __int16)a1[41];
        return v93 <= *((_DWORD *)a1 + 16);
      }
      v153 = (unsigned __int16)a1[42];
      v154 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v153 > v154 )
        return 0;
      return (unsigned __int16)a1[40] * (unsigned __int16)a1[41] <= (unsigned __int64)v154 - v153;
    }
    else
    {
      v155 = (unsigned int)Feature_1033534776__private_IsEnabledDeviceUsage() == 0;
      v156 = *((unsigned int *)a1 + 16);
      if ( v155 )
      {
        v130 = (unsigned int)v156 < 0x58;
        return !v130;
      }
      if ( (unsigned int)v156 < 0x58 )
        return 0;
      v157 = (unsigned __int16)a1[42];
      if ( !(_WORD)v157 || (v157 & 0xF) != 0 || a1[43] != 88 )
        return 0;
      return (v157 >> 3) + 88 <= v156;
    }
  }
  if ( v7 == 13 )
  {
    v130 = v3 < 0x58;
    return !v130;
  }
  if ( v7 > 7 )
  {
    if ( v7 != 8 )
    {
      if ( v7 == 9 )
      {
        if ( v3 < 0xB0 || !*((_QWORD *)a1 + 10) && a1[44] )
          return 0;
        if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
        {
          v112 = (unsigned __int16)a1[45];
          v113 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v112 > (unsigned int)v113 )
            return 0;
          v114 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= v113 - v112;
        }
        else
        {
          v114 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
        }
        if ( !v114 )
          return 0;
        if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
        {
          v115 = (unsigned __int16)a1[49];
          v116 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v115 > (unsigned int)v116 )
            return 0;
          v117 = 2 * (unsigned __int64)(unsigned __int16)a1[48] <= v116 - v115;
        }
        else
        {
          v117 = (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] <= *((_DWORD *)a1 + 16);
        }
        if ( !v117 )
          return 0;
        if ( (unsigned int)Feature_3775021371__private_IsEnabledDeviceUsage() )
        {
          v118 = *((_QWORD *)a1 + 17);
          if ( v118 < 0 )
            return 0;
          v119 = *((_QWORD *)a1 + 16);
          if ( v119 < 0 )
            return 0;
          if ( v119 > v118 )
            return 0;
          v120 = *((_QWORD *)a1 + 15);
          if ( v120 < 0 )
            return 0;
          v121 = *((_QWORD *)a1 + 14);
          if ( v121 < 0 )
            return 0;
          if ( v121 > v120 )
            return 0;
          v122 = *((_QWORD *)a1 + 19);
          if ( v122 < 0 )
            return 0;
          v123 = *((_QWORD *)a1 + 18);
          if ( v123 < 0 || v123 > v122 )
            return 0;
        }
        return 1;
      }
      if ( v7 != 10 )
      {
        v8 = 1;
        if ( (unsigned int)(v7 - 11) > 1 )
          return 0;
        if ( v3 < 0x68 || !*((_QWORD *)a1 + 10) && a1[44] )
          return 0;
        if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
        {
          v94 = (unsigned __int16)a1[45];
          v95 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v94 > (unsigned int)v95 )
            return 0;
          v96 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= v95 - v94;
        }
        else
        {
          v96 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
        }
        if ( !v96 )
          return 0;
        if ( !(unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
        {
          v40 = (unsigned __int16)a1[48];
          v41 = (unsigned __int16)a1[49];
          goto LABEL_211;
        }
        v97 = (unsigned __int16)a1[49];
        v98 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v97 > (unsigned int)v98 )
          return 0;
        v38 = v98 - v97;
        v39 = (unsigned __int16)a1[48];
        goto LABEL_209;
      }
      if ( v3 < 0x94 || !*((_QWORD *)a1 + 10) && a1[44] )
        return 0;
      if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
      {
        v100 = (unsigned __int16)a1[45];
        v101 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v100 > (unsigned int)v101 )
          return 0;
        v102 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= v101 - v100;
      }
      else
      {
        v102 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
      }
      if ( !v102 || !*((_QWORD *)a1 + 12) && a1[52] )
        return 0;
      if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
      {
        v103 = (unsigned __int16)a1[53];
        v104 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v103 > (unsigned int)v104 )
          return 0;
        v105 = 2 * (unsigned __int64)(unsigned __int16)a1[52] <= v104 - v103;
      }
      else
      {
        v105 = (unsigned __int16)a1[53] + 2 * (unsigned int)(unsigned __int16)a1[52] <= *((_DWORD *)a1 + 16);
      }
      if ( !v105 )
        return 0;
      if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
      {
        v106 = *((unsigned int *)a1 + 31);
        v107 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v106 > (unsigned int)v107 )
          return 0;
        v108 = *((unsigned int *)a1 + 32) <= (unsigned __int64)(v107 - v106);
      }
      else
      {
        v108 = (unsigned int)(*((_DWORD *)a1 + 31) + *((_DWORD *)a1 + 32)) <= *((_DWORD *)a1 + 16);
      }
      if ( !v108 )
        return 0;
      if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
      {
        v109 = *((unsigned int *)a1 + 33);
        v110 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v109 > (unsigned int)v110 )
          return 0;
        v87 = v110 - v109;
        v89 = *((unsigned int *)a1 + 34);
        return v89 <= v87;
      }
      v111 = *((_DWORD *)a1 + 33) + *((_DWORD *)a1 + 34);
      return v111 <= *((_DWORD *)a1 + 16);
    }
    v124 = v3 < 0x70;
    goto LABEL_264;
  }
  if ( v7 == 7 )
  {
    if ( v3 < 0xA8 || !*((_QWORD *)a1 + 10) && a1[44] )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v85 = (unsigned __int16)a1[45];
      v86 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v85 > (unsigned int)v86 )
        return 0;
      v87 = v86 - v85;
      v88 = (unsigned __int16)a1[44];
      goto LABEL_187;
    }
    v91 = (unsigned __int16)a1[44];
    v92 = (unsigned __int16)a1[45];
    goto LABEL_190;
  }
  v8 = 1;
  if ( v7 == 1 )
  {
    if ( v3 < 0xC8 || !*((_QWORD *)a1 + 10) && a1[44] )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v70 = (unsigned __int16)a1[45];
      v71 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v70 > (unsigned int)v71 )
        return 0;
      v72 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= v71 - v70;
    }
    else
    {
      v72 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
    }
    if ( !v72 || !*((_QWORD *)a1 + 12) && a1[52] )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v73 = (unsigned __int16)a1[53];
      v74 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v73 > (unsigned int)v74 )
        return 0;
      v75 = 2 * (unsigned __int64)(unsigned __int16)a1[52] <= v74 - v73;
    }
    else
    {
      v75 = (unsigned __int16)a1[53] + 2 * (unsigned int)(unsigned __int16)a1[52] <= *((_DWORD *)a1 + 16);
    }
    if ( !v75 )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v76 = (unsigned __int16)a1[57];
      v77 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v76 > (unsigned int)v77 )
        return 0;
      v78 = 2 * (unsigned __int64)(unsigned __int16)a1[56] <= v77 - v76;
    }
    else
    {
      v78 = (unsigned __int16)a1[57] + 2 * (unsigned int)(unsigned __int16)a1[56] <= *((_DWORD *)a1 + 16);
    }
    if ( !v78 )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v79 = (unsigned __int16)a1[59];
      v80 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v79 > (unsigned int)v80 )
        return 0;
      v81 = 2 * (unsigned __int64)(unsigned __int16)a1[58] <= v80 - v79;
    }
    else
    {
      v81 = (unsigned __int16)a1[59] + 2 * (unsigned int)(unsigned __int16)a1[58] <= *((_DWORD *)a1 + 16);
    }
    if ( !v81 )
      return 0;
    if ( !(unsigned int)Feature_3469977912__private_IsEnabledDeviceUsage() )
      return v8;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v82 = *((unsigned int *)a1 + 47);
      v83 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v82 <= (unsigned int)v83 && *((unsigned int *)a1 + 48) <= (unsigned __int64)(v83 - v82) )
      {
        v84 = 1;
        goto LABEL_178;
      }
    }
    else
    {
      LODWORD(v82) = *((_DWORD *)a1 + 47);
      if ( (unsigned int)(v82 + *((_DWORD *)a1 + 48)) <= *((_DWORD *)a1 + 16) )
        goto LABEL_179;
    }
    v84 = 0;
LABEL_178:
    if ( !v84 )
      return 0;
LABEL_179:
    if ( RtlValidRelativeSecurityDescriptor((char *)a1 + (unsigned int)v82, *((_DWORD *)a1 + 48), 0) )
      return v8;
    return 0;
  }
  if ( v7 <= 1 )
    return 0;
  if ( v7 <= 3 )
  {
    if ( v3 < 0xC8 || !*((_QWORD *)a1 + 10) && a1[44] )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v59 = (unsigned __int16)a1[45];
      v60 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v59 > (unsigned int)v60 )
        return 0;
      v61 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= v60 - v59;
    }
    else
    {
      v61 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
    }
    if ( !v61 || !*((_QWORD *)a1 + 12) && a1[52] )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v62 = (unsigned __int16)a1[53];
      v63 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v62 > (unsigned int)v63 )
        return 0;
      v64 = 2 * (unsigned __int64)(unsigned __int16)a1[52] <= v63 - v62;
    }
    else
    {
      v64 = (unsigned __int16)a1[53] + 2 * (unsigned int)(unsigned __int16)a1[52] <= *((_DWORD *)a1 + 16);
    }
    if ( !v64 )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v65 = (unsigned __int16)a1[57];
      v66 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v65 > (unsigned int)v66 )
        return 0;
      v67 = 2 * (unsigned __int64)(unsigned __int16)a1[56] <= v66 - v65;
    }
    else
    {
      v67 = (unsigned __int16)a1[57] + 2 * (unsigned int)(unsigned __int16)a1[56] <= *((_DWORD *)a1 + 16);
    }
    if ( !v67 )
      return 0;
    if ( !(unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v40 = (unsigned __int16)a1[58];
      v41 = (unsigned __int16)a1[59];
      goto LABEL_211;
    }
    v68 = (unsigned __int16)a1[59];
    v69 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v68 > (unsigned int)v69 )
      return 0;
    v38 = v69 - v68;
    v39 = (unsigned __int16)a1[58];
    goto LABEL_209;
  }
  if ( v7 == 4 )
  {
    if ( v3 < 0x104 || !*((_QWORD *)a1 + 10) && a1[44] )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v42 = (unsigned __int16)a1[45];
      v43 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v42 > (unsigned int)v43 )
        return 0;
      v44 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= v43 - v42;
    }
    else
    {
      v44 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
    }
    if ( !v44 || !*((_QWORD *)a1 + 21) && a1[88] )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v45 = (unsigned __int16)a1[89];
      v46 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v45 > (unsigned int)v46 )
        return 0;
      v47 = 2 * (unsigned __int64)(unsigned __int16)a1[88] <= v46 - v45;
    }
    else
    {
      v47 = (unsigned __int16)a1[89] + 2 * (unsigned int)(unsigned __int16)a1[88] <= *((_DWORD *)a1 + 16);
    }
    if ( !v47 )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v48 = (unsigned __int16)a1[49];
      v49 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v48 > (unsigned int)v49 )
        return 0;
      v50 = 2 * (unsigned __int64)(unsigned __int16)a1[48] <= v49 - v48;
    }
    else
    {
      v50 = (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] <= *((_DWORD *)a1 + 16);
    }
    if ( !v50 )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v51 = (unsigned __int16)a1[51];
      v52 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v51 > (unsigned int)v52 )
        return 0;
      v53 = 2 * (unsigned __int64)(unsigned __int16)a1[50] <= v52 - v51;
    }
    else
    {
      v53 = (unsigned __int16)a1[51] + 2 * (unsigned int)(unsigned __int16)a1[50] <= *((_DWORD *)a1 + 16);
    }
    if ( !v53 )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v54 = (unsigned __int16)a1[93];
      v55 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v54 > (unsigned int)v55 )
        return 0;
      v56 = 2 * (unsigned __int64)(unsigned __int16)a1[92] <= v55 - v54;
    }
    else
    {
      v56 = (unsigned __int16)a1[93] + 2 * (unsigned int)(unsigned __int16)a1[92] <= *((_DWORD *)a1 + 16);
    }
    if ( !v56 )
      return 0;
    if ( !(unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v40 = (unsigned __int16)a1[94];
      v41 = (unsigned __int16)a1[95];
      goto LABEL_211;
    }
    v57 = (unsigned __int16)a1[95];
    v58 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v57 > (unsigned int)v58 )
      return 0;
    v38 = v58 - v57;
    v39 = (unsigned __int16)a1[94];
LABEL_209:
    v99 = 2 * v39 <= v38;
    goto LABEL_212;
  }
  if ( v7 == 5 )
  {
    if ( v3 < 0xB4 || !*((_QWORD *)a1 + 10) && a1[44] )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v27 = (unsigned __int16)a1[45];
      v28 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v27 > (unsigned int)v28 )
        return 0;
      v29 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= v28 - v27;
    }
    else
    {
      v29 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
    }
    if ( !v29 )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v30 = (unsigned __int16)a1[49];
      v31 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v30 > (unsigned int)v31 )
        return 0;
      v32 = 2 * (unsigned __int64)(unsigned __int16)a1[48] <= v31 - v30;
    }
    else
    {
      v32 = (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] <= *((_DWORD *)a1 + 16);
    }
    if ( !v32 )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v33 = (unsigned __int16)a1[51];
      v34 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v33 > (unsigned int)v34 )
        return 0;
      v35 = 2 * (unsigned __int64)(unsigned __int16)a1[50] <= v34 - v33;
    }
    else
    {
      v35 = (unsigned __int16)a1[51] + 2 * (unsigned int)(unsigned __int16)a1[50] <= *((_DWORD *)a1 + 16);
    }
    if ( !v35 )
      return 0;
    if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
    {
      v36 = (unsigned __int16)a1[85];
      v37 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v36 > (unsigned int)v37 )
        return 0;
      v38 = v37 - v36;
      v39 = (unsigned __int16)a1[84];
      goto LABEL_209;
    }
    v40 = (unsigned __int16)a1[84];
    v41 = (unsigned __int16)a1[85];
LABEL_211:
    v99 = (unsigned int)(v41 + 2 * v40) <= *((_DWORD *)a1 + 16);
LABEL_212:
    if ( v99 )
      return v8;
    return 0;
  }
  v9 = 180;
  if ( v3 < 0xB4 || !*((_QWORD *)a1 + 10) && a1[44] )
    return 0;
  if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
  {
    v10 = (unsigned __int16)a1[45];
    v11 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v10 > (unsigned int)v11 )
      return 0;
    v12 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= v11 - v10;
  }
  else
  {
    v12 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
  }
  if ( !v12 )
    return 0;
  if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
  {
    v13 = (unsigned __int16)a1[49];
    v14 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v13 > (unsigned int)v14 )
      return 0;
    v15 = 2 * (unsigned __int64)(unsigned __int16)a1[48] <= v14 - v13;
  }
  else
  {
    v15 = (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] <= *((_DWORD *)a1 + 16);
  }
  if ( !v15 )
    return 0;
  v16 = Feature_4156006715__private_IsEnabledDeviceUsage();
  v17 = *((unsigned int *)a1 + 29);
  if ( v16 )
  {
    v18 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v17 > (unsigned int)v18 )
      return 0;
    v19 = *((unsigned int *)a1 + 28) <= (unsigned __int64)(v18 - v17);
  }
  else
  {
    v19 = (unsigned int)(v17 + *((_DWORD *)a1 + 28)) <= *((_DWORD *)a1 + 16);
  }
  if ( !v19 )
    return 0;
  if ( (unsigned int)Feature_3753353529__private_IsEnabledDeviceUsage() )
  {
    if ( *((_DWORD *)a1 + 28) > 0x2000u )
      return 0;
    v20 = Feature_3104719161__private_IsEnabledDeviceUsage();
    v21 = *((unsigned int *)a1 + 28);
    if ( v20 )
    {
      v22 = *((_QWORD *)a1 + 13) <= 0x7FFFFFFFFFFFFFFFLL - (unsigned __int64)*((unsigned int *)a1 + 28);
    }
    else
    {
      if ( v21 <= ~*((_QWORD *)a1 + 13) )
      {
LABEL_47:
        if ( (*(_BYTE *)a1 & 0x41) == 1 && !(_DWORD)v21 && (*((_DWORD *)a1 + 30) & 1) == 0 )
          return 0;
        goto LABEL_50;
      }
      v22 = 0;
    }
    if ( !v22 )
      return 0;
    goto LABEL_47;
  }
LABEL_50:
  if ( !(unsigned int)Feature_2126487866__private_IsEnabledDeviceUsage() )
  {
    Feature_4156006715__private_IsEnabledDeviceUsage();
    if ( *((_DWORD *)a1 + 16) >= 0x80u )
      return v8;
    return 0;
  }
  v23 = *((_DWORD *)a1 + 38);
  if ( v23 > 0x10 || v23 << 12 < *((_DWORD *)a1 + 40) )
    return 0;
  if ( (unsigned int)Feature_4156006715__private_IsEnabledDeviceUsage() )
  {
    v24 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v24 >= 0x80 )
    {
      if ( *a1 == 1 )
        v25 = 0LL;
      else
        v25 = 2LL * (unsigned int)(8 * *((_DWORD *)a1 + 38) - 8);
      v26 = v25 + 52 <= (unsigned __int64)(v24 - 128);
      goto LABEL_59;
    }
    return 0;
  }
  if ( *a1 != 1 )
    v9 = 16 * *((_DWORD *)a1 + 38) + 164;
  v26 = v9 <= *((_DWORD *)a1 + 16);
LABEL_59:
  if ( !v26 )
    return 0;
  return v8;
}
