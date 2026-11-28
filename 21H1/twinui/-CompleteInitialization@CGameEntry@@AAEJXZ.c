/*
 * XREFs of ?CompleteInitialization@CGameEntry@@AAEJXZ @ 0x100B6340
 * Callers:
 *     ?GetNextEntry@CEnumerateEntries@@UAGJPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B6060 (-GetNextEntry@CEnumerateEntries@@UAGJPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QAEJPAUIGameEntry@KnownGameList@@@Z @ 0x100E7C56 (-RuntimeClassInitialize@CGameEntry@@QAEJPAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?VerifyAvailable@CGameEntry@@AAEJK@Z @ 0x100B70C9 (-VerifyAvailable@CGameEntry@@AAEJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CGameEntry::CompleteInitialization(CGameEntry *this)
{
  unsigned int v2; // edx
  unsigned int *v3; // eax
  unsigned int v4; // ecx
  unsigned int v5; // eax
  int v6; // edx
  unsigned int v7; // edi
  unsigned __int16 *v8; // ecx
  unsigned int v9; // edx
  unsigned __int16 *v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // edi
  unsigned int v13; // ecx
  unsigned __int16 *v14; // edx
  int v15; // edi
  unsigned int v16; // edi
  unsigned int v17; // ebx
  unsigned int v18; // edi
  unsigned int v19; // ecx
  void *v20; // eax
  void *v21; // ecx
  void *v22; // edi
  int v23; // ebx
  int i; // edi
  unsigned int v25; // eax
  unsigned int v26; // eax
  _DWORD *v27; // edx
  int v28; // ecx
  int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  int v32; // edx
  int v33; // eax
  int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // eax
  int v38; // eax
  void *v40; // eax
  void *v41; // ecx
  void *v42; // edi
  unsigned int v43; // ebx
  unsigned int v44; // ecx
  int v45; // edi
  unsigned int v46; // eax
  unsigned int v47; // eax
  _DWORD *v48; // edx
  int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  int v52; // edx
  int v53; // eax
  int v54; // eax
  unsigned int v55; // ecx
  unsigned int v56; // eax
  int v57; // edx
  void *v58; // eax
  int v59; // edi
  int v60; // ebx
  void *v61; // eax
  void *v62; // eax
  int v63; // esi
  unsigned int v64; // [esp+0h] [ebp-18h]
  unsigned int v65; // [esp+0h] [ebp-18h]
  unsigned int v66; // [esp+0h] [ebp-18h]
  unsigned int v67; // [esp+0h] [ebp-18h]
  unsigned int v68; // [esp+0h] [ebp-18h]
  unsigned int v69; // [esp+0h] [ebp-18h]
  unsigned int v70; // [esp+0h] [ebp-18h]
  unsigned int v71; // [esp+0h] [ebp-18h]
  unsigned int v72; // [esp+0h] [ebp-18h]
  unsigned int v73; // [esp+0h] [ebp-18h]
  unsigned int v74; // [esp+0h] [ebp-18h]
  const char *v75; // [esp+4h] [ebp-14h]
  const char *v76; // [esp+4h] [ebp-14h]
  const char *v77; // [esp+4h] [ebp-14h]
  const char *v78; // [esp+4h] [ebp-14h]
  const char *v79; // [esp+4h] [ebp-14h]
  const char *v80; // [esp+4h] [ebp-14h]
  const char *v81; // [esp+4h] [ebp-14h]
  const char *v82; // [esp+4h] [ebp-14h]
  const char *v83; // [esp+4h] [ebp-14h]
  const char *v84; // [esp+4h] [ebp-14h]
  const char *v85; // [esp+4h] [ebp-14h]
  int v86; // [esp+8h] [ebp-10h]
  int v87; // [esp+8h] [ebp-10h]
  int v88; // [esp+8h] [ebp-10h]
  int v89; // [esp+8h] [ebp-10h]
  int v90; // [esp+8h] [ebp-10h]
  int v91; // [esp+8h] [ebp-10h]
  int v92; // [esp+8h] [ebp-10h]
  int v93; // [esp+8h] [ebp-10h]
  int v94; // [esp+8h] [ebp-10h]
  int v95; // [esp+8h] [ebp-10h]
  int v96; // [esp+8h] [ebp-10h]
  int v97; // [esp+10h] [ebp-8h]
  int v98; // [esp+10h] [ebp-8h]
  int v99; // [esp+10h] [ebp-8h]
  int v100; // [esp+10h] [ebp-8h]
  int v101; // [esp+10h] [ebp-8h]
  void *v102; // [esp+14h] [ebp-4h]
  void *v103; // [esp+14h] [ebp-4h]

  v2 = *((_DWORD *)this + 5);
  if ( v2 < 4 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x8000000B,
      v64,
      v75,
      v86);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x8000000B,
      v65,
      v76,
      v87);
    v59 = -2147483637;
    goto LABEL_58;
  }
  v3 = (unsigned int *)*((_DWORD *)this + 3);
  v4 = *v3;
  *((_DWORD *)this + 3) = v3 + 1;
  v5 = v2 - 4;
  *((_DWORD *)this + 6) = v4;
  *((_DWORD *)this + 5) = v2 - 4;
  v6 = ((_BYTE)v2 - 4) & 3;
  if ( v6 )
  {
    v60 = 4 - v6;
    v61 = (void *)CGameEntry::VerifyAvailable(this, 4 - v6);
    v59 = (int)v61;
    if ( (int)v61 >= 0 )
    {
      *((_DWORD *)this + 5) &= 0xFFFFFFFC;
      *((_DWORD *)this + 3) += v60;
      v5 = *((_DWORD *)this + 5);
      v4 = *((_DWORD *)this + 6);
      goto LABEL_3;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v61,
      v64,
      v75,
      v86);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)v59,
      v67,
      v78,
      v89);
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)v59,
      v66,
      v77,
      v88);
    return v59;
  }
LABEL_3:
  if ( v4 > v5 + 4 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x8000000B,
      v64,
      v75,
      v86);
    return -2147483637;
  }
  if ( v4 < 4 )
  {
    *((_DWORD *)this + 5) = -1;
LABEL_99:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80070216,
      v64,
      v75,
      v86);
    return -2147024362;
  }
  v7 = v4 - 4;
  *((_DWORD *)this + 5) = v4 - 4;
  if ( v4 - 4 < 2 )
    goto LABEL_63;
  v8 = (unsigned __int16 *)*((_DWORD *)this + 3);
  v9 = *v8;
  *((_WORD *)this + 16) = v9;
  v10 = v8 + 1;
  v11 = v7 - 2;
  *((_DWORD *)this + 3) = v10;
  v12 = v9;
  *((_DWORD *)this + 5) = v11;
  if ( v9 > v11 )
  {
LABEL_74:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x8000000B,
      v64,
      v75,
      v86);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x8000000B,
      v71,
      v82,
      v93);
    return -2147483637;
  }
  v13 = v11 - v9;
  *((_DWORD *)this + 7) = v10;
  v14 = (unsigned __int16 *)((char *)v10 + v9);
  *((_DWORD *)this + 5) = v13;
  *((_DWORD *)this + 3) = (char *)v10 + v12;
  v15 = v13 & 3;
  if ( (v13 & 3) != 0 )
  {
    if ( 4 - v15 > v13 )
      goto LABEL_63;
    v13 &= 0xFFFFFFFC;
    v14 = (unsigned __int16 *)((char *)v14 + 4 - v15);
    *((_DWORD *)this + 5) = v13;
    *((_DWORD *)this + 3) = v14;
  }
  if ( v13 < 2 )
    goto LABEL_63;
  v16 = v13 - 2;
  v17 = *v14;
  *((_WORD *)this + 17) = v17;
  *((_DWORD *)this + 5) = v13 - 2;
  *((_DWORD *)this + 3) = v14 + 1;
  if ( !is_mul_ok(0xCu, v17) )
    goto LABEL_99;
  if ( 12 * v17 > v16 )
  {
LABEL_64:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80070057,
      v64,
      v75,
      v86);
    return -2147024809;
  }
  if ( v16 < 2 )
  {
LABEL_63:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x8000000B,
      v64,
      v75,
      v86);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x8000000B,
      v68,
      v79,
      v90);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x8000000B,
      v69,
      v80,
      v91);
    return -2147483637;
  }
  v18 = v13 - 4;
  v19 = v14[1];
  *((_WORD *)this + 18) = v19;
  *((_DWORD *)this + 5) = v18;
  *((_DWORD *)this + 3) = v14 + 2;
  if ( !is_mul_ok(4u, v19) )
    goto LABEL_99;
  if ( 4 * v19 > v18 )
    goto LABEL_64;
  if ( (_WORD)v17 )
  {
    v40 = operator new[](
            (12 * (unsigned __int64)v17) >> 32 != 0 ? -1 : 12 * v17,
            (const struct std::nothrow_t *)std::nothrow);
    v41 = (void *)*((_DWORD *)this + 10);
    v42 = v40;
    if ( v40 != v41 )
    {
      operator delete[](*((void **)this + 10));
      *((_DWORD *)this + 10) = v42;
      v41 = v42;
    }
    if ( !v41 )
      goto LABEL_67;
    v43 = 0;
    if ( *((_WORD *)this + 17) )
    {
      v44 = *((_DWORD *)this + 5);
      v45 = 0;
      while ( 1 )
      {
        if ( v44 < 4 )
          goto LABEL_94;
        *(_DWORD *)(*((_DWORD *)this + 10) + v45) = **((_DWORD **)this + 3);
        v46 = *((_DWORD *)this + 5);
        if ( v46 < 4 )
          break;
        *((_DWORD *)this + 3) += 4;
        v47 = v46 - 4;
        v48 = (_DWORD *)*((_DWORD *)this + 3);
        *((_DWORD *)this + 5) = v47;
        v49 = v47 & 3;
        if ( (v47 & 3) != 0 )
        {
          v98 = 4 - v49;
          v62 = (void *)CGameEntry::VerifyAvailable(this, 4 - v49);
          v103 = v62;
          if ( (int)v62 < 0 )
            goto LABEL_72;
          *((_DWORD *)this + 5) &= 0xFFFFFFFC;
          *((_DWORD *)this + 3) += v98;
          v47 = *((_DWORD *)this + 5);
          v48 = (_DWORD *)*((_DWORD *)this + 3);
        }
        if ( v47 < 4 )
          goto LABEL_94;
        *(_DWORD *)(*((_DWORD *)this + 10) + v45 + 4) = *v48;
        v50 = *((_DWORD *)this + 5);
        if ( v50 < 4 )
          break;
        *((_DWORD *)this + 3) += 4;
        v51 = v50 - 4;
        v52 = *((_DWORD *)this + 3);
        *((_DWORD *)this + 5) = v51;
        v53 = v51 & 3;
        if ( (v51 & 3) != 0 )
        {
          v99 = 4 - v53;
          v62 = (void *)CGameEntry::VerifyAvailable(this, 4 - v53);
          v103 = v62;
          if ( (int)v62 < 0 )
          {
LABEL_72:
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              v62,
              v64,
              v75,
              v86);
            v63 = (int)v103;
LABEL_93:
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (void *)v63,
              v70,
              v81,
              v92);
            goto LABEL_95;
          }
          *((_DWORD *)this + 5) &= 0xFFFFFFFC;
          *((_DWORD *)this + 3) += v99;
          v51 = *((_DWORD *)this + 5);
          v52 = *((_DWORD *)this + 3);
        }
        v54 = *((_DWORD *)this + 10);
        if ( *(_DWORD *)(v54 + v45 + 4) > v51 )
          goto LABEL_74;
        *(_DWORD *)(v54 + v45 + 8) = v52;
        v55 = *((_DWORD *)this + 5);
        v56 = *(_DWORD *)(*((_DWORD *)this + 10) + v45 + 4);
        if ( v56 > v55 )
        {
LABEL_73:
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (void *)0x8000000B,
            v64,
            v75,
            v86);
          goto LABEL_74;
        }
        *((_DWORD *)this + 3) += v56;
        v44 = v55 - v56;
        *((_DWORD *)this + 5) = v44;
        v57 = v44 & 3;
        if ( (v44 & 3) != 0 )
        {
          if ( 4 - v57 > v44 )
            goto LABEL_73;
          v44 &= 0xFFFFFFFC;
          *((_DWORD *)this + 3) += 4 - v57;
          *((_DWORD *)this + 5) = v44;
        }
        ++v43;
        v45 += 12;
        if ( v43 >= *((unsigned __int16 *)this + 17) )
          goto LABEL_17;
      }
LABEL_92:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)0x8000000B,
        v64,
        v75,
        v86);
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)0x8000000B,
        v73,
        v84,
        v95);
      v63 = -2147483637;
      goto LABEL_93;
    }
  }
LABEL_17:
  if ( !*((_WORD *)this + 18) )
    return 0;
  v20 = operator new[](
          (12 * (unsigned __int64)*((unsigned __int16 *)this + 18)) >> 32 != 0
        ? -1
        : 12 * *((unsigned __int16 *)this + 18),
          (const struct std::nothrow_t *)std::nothrow);
  v21 = (void *)*((_DWORD *)this + 11);
  v22 = v20;
  if ( v20 != v21 )
  {
    operator delete[](*((void **)this + 11));
    *((_DWORD *)this + 11) = v22;
    v21 = v22;
  }
  if ( !v21 )
  {
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x8007000E,
      v64,
      v75,
      v86);
    return -2147024882;
  }
  v23 = 0;
  if ( !*((_WORD *)this + 18) )
    return 0;
  for ( i = 0; ; i += 12 )
  {
    *(_DWORD *)(*((_DWORD *)this + 11) + i + 4) = 0;
    *(_DWORD *)(*((_DWORD *)this + 11) + i + 8) = 0;
    if ( *((_DWORD *)this + 5) < 4u )
      break;
    *(_DWORD *)(*((_DWORD *)this + 11) + i) = **((_DWORD **)this + 3);
    v25 = *((_DWORD *)this + 5);
    if ( v25 < 4 )
      goto LABEL_92;
    *((_DWORD *)this + 3) += 4;
    v26 = v25 - 4;
    v27 = (_DWORD *)*((_DWORD *)this + 3);
    *((_DWORD *)this + 5) = v26;
    v28 = v26 & 3;
    if ( (v26 & 3) != 0 )
    {
      v100 = 4 - v28;
      v62 = (void *)CGameEntry::VerifyAvailable(this, 4 - v28);
      v103 = v62;
      if ( (int)v62 < 0 )
        goto LABEL_72;
      *((_DWORD *)this + 5) &= 0xFFFFFFFC;
      *((_DWORD *)this + 3) += v100;
      v26 = *((_DWORD *)this + 5);
      v27 = (_DWORD *)*((_DWORD *)this + 3);
    }
    v29 = *((_DWORD *)this + 11);
    if ( ((unsigned int)&_ImageBase & *(_DWORD *)(i + v29)) == 0 )
    {
      if ( v26 < 4 )
        break;
      *(_DWORD *)(v29 + i + 4) = *v27;
      v30 = *((_DWORD *)this + 5);
      if ( v30 < 4 )
        goto LABEL_92;
      *((_DWORD *)this + 3) += 4;
      v31 = v30 - 4;
      v32 = *((_DWORD *)this + 3);
      *((_DWORD *)this + 5) = v31;
      v33 = v31 & 3;
      if ( (v31 & 3) != 0 )
      {
        v101 = 4 - v33;
        v62 = (void *)CGameEntry::VerifyAvailable(this, 4 - v33);
        v103 = v62;
        if ( (int)v62 < 0 )
          goto LABEL_72;
        *((_DWORD *)this + 5) &= 0xFFFFFFFC;
        *((_DWORD *)this + 3) += v101;
        v31 = *((_DWORD *)this + 5);
        v32 = *((_DWORD *)this + 3);
      }
      v34 = *((_DWORD *)this + 11);
      if ( *(_DWORD *)(v34 + i + 4) > v31 )
        goto LABEL_74;
      *(_DWORD *)(v34 + i + 8) = v32;
      v35 = *(_DWORD *)(*((_DWORD *)this + 11) + i + 4);
      v36 = *((_DWORD *)this + 5);
      if ( v35 > v36 )
        break;
      *((_DWORD *)this + 3) += v35;
      v37 = v36 - v35;
      *((_DWORD *)this + 5) = v37;
      v38 = v37 & 3;
      if ( v38 )
      {
        v97 = 4 - v38;
        v58 = (void *)CGameEntry::VerifyAvailable(this, 4 - v38);
        v102 = v58;
        if ( (int)v58 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            v58,
            v64,
            v75,
            v86);
          v63 = (int)v102;
          goto LABEL_95;
        }
        *((_DWORD *)this + 5) &= 0xFFFFFFFC;
        *((_DWORD *)this + 3) += v97;
      }
    }
    if ( ++v23 >= (unsigned int)*((unsigned __int16 *)this + 18) )
      return 0;
  }
LABEL_94:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (void *)0x8000000B,
    v64,
    v75,
    v86);
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (void *)0x8000000B,
    v74,
    v85,
    v96);
  v63 = -2147483637;
LABEL_95:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (void *)v63,
    v72,
    v83,
    v94);
  return v63;
}
