/*
 * XREFs of ?_ComputeThumbailIDFromRecoveryEntry@@YGJPBURECOVERY_ENTRY@@PAUWTS_THUMBNAILID@@@Z @ 0x6991F460
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z @ 0x6991E35C (-SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z @ 0x6991EF79 (-GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?CalculateHashKey@@YG_K_KPBEI@Z @ 0x69922B04 (-CalculateHashKey@@YG_K_KPBEI@Z.c)
 *     _GetGlobalAssocCounter@0 @ 0x69968F09 (_GetGlobalAssocCounter@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _ComputeThumbailIDFromRecoveryEntry(unsigned __int16 *a1, _DWORD *a2)
{
  unsigned __int16 *v2; // edi
  _DWORD *v3; // ebx
  const unsigned __int16 *v4; // edx
  unsigned int v5; // eax
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // kr40_8
  unsigned __int64 v10; // kr50_8
  unsigned __int64 v11; // kr60_8
  __int64 v12; // rax
  unsigned int v13; // esi
  unsigned __int64 v14; // kr68_8
  __int64 v15; // rax
  unsigned int v16; // esi
  unsigned __int64 v17; // kr70_8
  unsigned int v18; // ebx
  unsigned __int64 v19; // kr78_8
  unsigned __int64 v20; // kr88_8
  int v21; // ebx
  int Value; // esi
  unsigned int v23; // esi
  unsigned int v24; // ebx
  int v25; // edi
  unsigned int v26; // ebx
  int v27; // edi
  unsigned int v28; // ebx
  unsigned __int64 v29; // krB8_8
  int v30; // edx
  int v31; // edi
  int result; // eax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rax
  const unsigned __int16 *v37; // [esp+0h] [ebp-34h]
  const unsigned __int8 *v38; // [esp+0h] [ebp-34h]
  const unsigned __int8 *v39; // [esp+0h] [ebp-34h]
  const unsigned __int8 *v40; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v41; // [esp+0h] [ebp-34h]
  unsigned int *v42; // [esp+4h] [ebp-30h]
  unsigned int v43; // [esp+4h] [ebp-30h]
  unsigned int v44; // [esp+4h] [ebp-30h]
  unsigned int v45; // [esp+4h] [ebp-30h]
  unsigned int *v46; // [esp+4h] [ebp-30h]
  unsigned int v48; // [esp+10h] [ebp-24h]
  int pvData; // [esp+14h] [ebp-20h] BYREF
  unsigned int v50; // [esp+18h] [ebp-1Ch] BYREF
  int v51; // [esp+1Ch] [ebp-18h]
  char v52; // [esp+23h] [ebp-11h]
  __int64 v53; // [esp+24h] [ebp-10h]
  unsigned int GlobalAssocCounter; // [esp+2Ch] [ebp-8h]

  v2 = a1;
  v3 = a2;
  v51 = (int)a1;
  v48 = *a1;
  GlobalAssocCounter = v48 >> 8;
  if ( (v48 & 3) == 1 )
  {
    v4 = (const unsigned __int16 *)*((_DWORD *)a1 + 1);
    pvData = (int)v4;
    if ( v4 )
    {
      v50 = wcslen(v4);
      v53 = 741866785LL;
      v5 = 0;
      v6 = -1780012614;
      if ( 2 * v50 )
      {
        do
        {
          v7 = *((unsigned __int8 *)v4 + v5);
          LODWORD(v8) = v7;
          HIDWORD(v8) = (2080 * __PAIR64__(v6, v53)) >> 32;
          v9 = (__PAIR64__(v6, v53) >> 2) + __PAIR64__(HIDWORD(v7), 2080 * (int)v53) + v8;
          v5 = HIDWORD(v53) + 1;
          v6 ^= HIDWORD(v9);
          HIDWORD(v53) = v5;
          LODWORD(v53) = v9 ^ v53;
          v4 = (const unsigned __int16 *)pvData;
        }
        while ( v5 < 2 * v50 );
        v2 = (unsigned __int16 *)v51;
        LOBYTE(v48) = *(_BYTE *)v51;
        LOBYTE(v5) = *(_BYTE *)(v51 + 1);
        GlobalAssocCounter = v5;
      }
      v10 = (__PAIR64__(v6, v53) >> 2) + 2080 * __PAIR64__(v6, v53) + *((unsigned __int8 *)v2 + 8);
      HIDWORD(v53) = v6 ^ HIDWORD(v10);
      v11 = (__PAIR64__((unsigned int)v6 ^ HIDWORD(v10), (unsigned int)v53 ^ (unsigned int)v10) >> 2)
          + 2080 * __PAIR64__((unsigned int)v6 ^ HIDWORD(v10), (unsigned int)v53 ^ (unsigned int)v10)
          + *(unsigned __int8 *)(v51 + 9);
      v12 = *(unsigned __int8 *)(v51 + 10);
      v13 = *(unsigned __int8 *)(v51 + 10);
      HIDWORD(v53) = HIDWORD(v11) ^ v6 ^ HIDWORD(v10);
      v14 = ((v53 ^ (unsigned int)v10 ^ (unsigned __int64)(unsigned int)v11) >> 2)
          + 2080 * (v53 ^ (unsigned int)v10 ^ (unsigned int)v11)
          + __PAIR64__(HIDWORD(v12), v13);
      v15 = *(unsigned __int8 *)(v51 + 11);
      v16 = *(unsigned __int8 *)(v51 + 11);
      HIDWORD(v53) ^= HIDWORD(v14);
      v17 = ((v53 ^ (unsigned int)v10 ^ (unsigned int)v11 ^ (unsigned __int64)(unsigned int)v14) >> 2)
          + 2080 * (v53 ^ (unsigned int)v10 ^ (unsigned int)v11 ^ (unsigned int)v14)
          + __PAIR64__(HIDWORD(v15), v16);
      v18 = v17 ^ v14 ^ v11 ^ v53 ^ v10;
      LODWORD(v15) = 2080 * v18;
      HIDWORD(v15) = (unsigned int)(HIDWORD(v17) ^ HIDWORD(v53)) >> 2;
      v19 = (unsigned __int8)v48
          + __PAIR64__(
              (2080 * __PAIR64__(HIDWORD(v17) ^ HIDWORD(v53), v18)) >> 32,
              __PAIR64__(HIDWORD(v17) ^ HIDWORD(v53), v18) >> 2)
          + v15;
      v20 = (unsigned __int8)GlobalAssocCounter
          + (__PAIR64__((unsigned int)(HIDWORD(v17) ^ HIDWORD(v53)) ^ HIDWORD(v19), v18 ^ (unsigned int)v19) >> 2)
          + 2080 * __PAIR64__((unsigned int)(HIDWORD(v17) ^ HIDWORD(v53)) ^ HIDWORD(v19), v18 ^ (unsigned int)v19);
      LODWORD(v53) = v20 ^ v18 ^ v19;
      v21 = HIDWORD(v20) ^ HIDWORD(v17) ^ HIDWORD(v53) ^ HIDWORD(v19);
      v51 = v21;
      Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
      if ( Value == dword_69D42878 )
        goto LABEL_7;
      v52 = 0;
      if ( SHRegGetDWORD(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             HKEY_LOCAL_MACHINE,
             L"GlobalAssocChangedCounter",
             &pvData,
             v37,
             v42) >= 0 )
      {
        v52 = 1;
        dword_69D42870 = pvData;
      }
      if ( SHRegGetDWORD(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             HKEY_CURRENT_USER,
             L"GlobalAssocChangedCounter",
             &v50,
             v41,
             v46) < 0 )
      {
        if ( !v52 )
          goto LABEL_7;
      }
      else
      {
        dword_69D42874 = v50;
      }
      dword_69D42878 = Value;
LABEL_7:
      v23 = ((unsigned __int8)(dword_69D42870 + dword_69D42874)
           + (__PAIR64__(v51, v53) >> 2)
           + 2080 * __PAIR64__(v21, v53)) >> 32;
      v24 = v53 ^ ((unsigned __int8)(dword_69D42870 + dword_69D42874) + (__PAIR64__(v51, v53) >> 2) + 2080 * v53);
      v25 = ((__PAIR64__(v51 ^ v23, v24) >> 2)
           + 2080 * __PAIR64__(v51 ^ v23, v24)
           + (unsigned __int8)((unsigned __int16)(dword_69D42870 + dword_69D42874) >> 8)) >> 32;
      v26 = ((__PAIR64__(v51 ^ v23, v24) >> 2)
           + 2080 * v24
           + (unsigned __int8)((unsigned __int16)(dword_69D42870 + dword_69D42874) >> 8)) ^ v24;
      LODWORD(v53) = v25 ^ v51 ^ v23;
      v27 = ((__PAIR64__(v53, v26) >> 2)
           + 2080 * __PAIR64__(v53, v26)
           + (unsigned __int8)((unsigned int)(dword_69D42870 + dword_69D42874) >> 16)) >> 32;
      HIDWORD(v53) = (unsigned int)(dword_69D42870 + dword_69D42874) >> 24;
      v28 = ((__PAIR64__(v53, v26) >> 2)
           + 2080 * v26
           + (unsigned __int8)((unsigned int)(dword_69D42870 + dword_69D42874) >> 16)) ^ v26;
      v29 = (__PAIR64__(v27 ^ (unsigned int)v53, v28) >> 2)
          + 2080 * __PAIR64__(v27 ^ (unsigned int)v53, v28)
          + HIDWORD(v53);
      v30 = v28 ^ v29;
      v3 = a2;
      v31 = v27 ^ v53 ^ HIDWORD(v29);
LABEL_8:
      *v3 = v30;
      result = 0;
      v3[1] = v31;
      v3[2] = 0;
      v3[3] = 0;
      return result;
    }
  }
  else if ( (v48 & 3) == 2 && *((_DWORD *)a1 + 1) )
  {
    v33 = CalculateHashKey(0x95E729BA2C37FD21uLL, (const unsigned __int8 *)v37, (unsigned int)v42);
    v34 = CalculateHashKey(v33, v38, v43);
    v35 = CalculateHashKey(v34, v39, v44);
    GlobalAssocCounter = GetGlobalAssocCounter();
    v36 = CalculateHashKey(v35, v40, v45);
    v31 = HIDWORD(v36);
    HIDWORD(v53) = v36;
    v30 = v36;
    goto LABEL_8;
  }
  return -2147024809;
}
