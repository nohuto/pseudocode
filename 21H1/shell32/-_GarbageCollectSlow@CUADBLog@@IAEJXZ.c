/*
 * XREFs of ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4
 * Callers:
 *     ?InternalResumeRT@CGCTask@@UAGJXZ @ 0x69930070 (-InternalResumeRT@CGCTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?_EnumCountObjects@CUADBLog@@IAEJPAV?$CDPALocalMem@G@@@Z @ 0x699194DA (-_EnumCountObjects@CUADBLog@@IAEJPAV-$CDPALocalMem@G@@@Z.c)
 *     ?Initialize@CUASession@@QAEJXZ @ 0x69919627 (-Initialize@CUASession@@QAEJXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?_CalcWeightedAverage@CUACount@@IAEMM@Z @ 0x69939472 (-_CalcWeightedAverage@CUACount@@IAEMM@Z.c)
 *     ?GetNMaxCandidate@CUASession@@UAEJW4_tagNMAXCOLS@@PAUSNMaxEntry@@@Z @ 0x69939950 (-GetNMaxCandidate@CUASession@@UAEJW4_tagNMAXCOLS@@PAUSNMaxEntry@@@Z.c)
 *     ?_CalculateN@@YGNIIKPAVIUASession@@@Z @ 0x69939975 (-_CalculateN@@YGNIIKPAVIUASession@@@Z.c)
 *     ?s_Read@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69939B40 (-s_Read@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ?_UnlockLong@CUADBLog@@IAEJXZ @ 0x6995FE69 (-_UnlockLong@CUADBLog@@IAEJXZ.c)
 *     ?LoadFrom@CUASession@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x6996BD98 (-LoadFrom@CUASession@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ @ 0x69B48EBF (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ.c)
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 */

int __thiscall CUADBLog::_GarbageCollectSlow(CUADBLog *this)
{
  const struct FNNRW3 *v2; // ecx
  HDSA v3; // eax
  HDPA v4; // esi
  int appended; // edi
  signed int v6; // ecx
  signed int v7; // eax
  int v8; // eax
  int v9; // eax
  char *v10; // edx
  int v11; // ecx
  int v12; // eax
  int NMaxCandidate; // eax
  double v14; // st7
  double v15; // st7
  double v16; // st7
  int v17; // ecx
  DWORD v18; // esi
  const unsigned __int16 **ItemPtr; // eax
  size_t v21; // [esp+8h] [ebp-2C0h]
  struct IUASession *v22; // [esp+10h] [ebp-2B8h]
  double v23; // [esp+1Ch] [ebp-2ACh]
  DWORD *pdsa; // [esp+24h] [ebp-2A4h]
  HDPA hdpa; // [esp+28h] [ebp-2A0h] BYREF
  float v26; // [esp+2Ch] [ebp-29Ch]
  _DWORD pitem[3]; // [esp+30h] [ebp-298h] BYREF
  CUADBLog *v28; // [esp+3Ch] [ebp-28Ch] BYREF
  int v29; // [esp+40h] [ebp-288h]
  CUADBLog *v30; // [esp+44h] [ebp-284h] BYREF
  int i; // [esp+48h] [ebp-280h]
  unsigned int v32[133]; // [esp+4Ch] [ebp-27Ch] BYREF
  _DWORD v33[3]; // [esp+260h] [ebp-68h] BYREF
  unsigned int v34; // [esp+26Ch] [ebp-5Ch]
  unsigned int v35[14]; // [esp+270h] [ebp-58h] BYREF
  unsigned int v36; // [esp+2A8h] [ebp-20h]
  int v37; // [esp+2ACh] [ebp-1Ch]
  DWORD pcbData; // [esp+2B0h] [ebp-18h] BYREF
  int pvData[5]; // [esp+2B4h] [ebp-14h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  LeaveCriticalSection((LPCRITICAL_SECTION)this + 1);
  if ( *((_DWORD *)this + 290) )
  {
    v30 = this;
    i = (int)L"UEME_CTLSESSION";
    if ( CUASession::LoadFrom((CUADBLog *)((char *)this + 1164), v2, (struct NRWINFO *)&v30) < 0 )
      CUASession::Initialize((CUADBLog *)((char *)this + 1164));
    *((_DWORD *)this + 290) = 0;
  }
  pvData[0] = 0;
  pcbData = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"Start_MinMFU",
    0x10u,
    0,
    pvData,
    &pcbData);
  if ( pvData[0] <= 0xFu )
    pvData[0] = 15;
  hdpa = 0;
  pvData[4] = 0;
  if ( CUADBLog::_EnumCountObjects(this, &hdpa) < 0 )
  {
    v4 = hdpa;
  }
  else
  {
    v3 = DSA_Create(12, pvData[0]);
    v4 = hdpa;
    pdsa = (DWORD *)v3;
    if ( v3 )
    {
      appended = 0;
      v6 = 0;
      pcbData = 0;
      do
      {
        if ( v4 )
          v7 = *(_DWORD *)v4;
        else
          v7 = 0;
        if ( v6 >= v7 )
          break;
        v28 = this;
        LODWORD(v21) = 72;
        v29 = *(_DWORD *)(*((_DWORD *)v4 + 1) + 4 * v6);
        memset(v33, 0, v21);
        v35[10] = -1;
        memset32(v35, -1082130432, 0xAu);
        v37 &= 0xFFFFFFF8;
        if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
          v8 = CUADBLog::s_Read(v33, 0x48u, (struct NRWINFO *)&v28);
        else
          v8 = CUADBLog::s_Nrw3Info(v33, 0x48u, (struct NRWINFO *)&v28);
        appended = v8;
        if ( v8 >= 0 )
        {
          v37 |= 1u;
          v9 = v37;
          v10 = (char *)this + 1164;
          v36 = (unsigned int)this + 1164;
          if ( (v37 & 1) != 0 )
          {
            v11 = v33[0];
          }
          else
          {
            v9 = v37 | 1;
            v33[1] = 0;
            v33[2] = 0;
            v34 = 0;
            v35[13] = 0;
            v11 = -1;
            v37 |= 1u;
            v33[0] = -1;
          }
          if ( v11 == -1 )
            v37 = v9 | 2;
          if ( v11 < 0 )
          {
            v12 = (*(int (__thiscall **)(unsigned int))(*(_DWORD *)v10 + 4))(v36);
            v10 = (char *)v36;
            v11 = v12;
          }
          appended = 0;
          v33[0] = v11;
          v26 = 0.0;
          v23 = _CalculateN(v34, (unsigned int)v10, HIDWORD(v21), v22);
          i = *(_DWORD *)(*(_DWORD *)v36 + 40);
          if ( (int (__stdcall *)(_DWORD, _DWORD))i == CUASession::GetNMaxCandidate )
            NMaxCandidate = CUASession::GetNMaxCandidate(2, v32);
          else
            NMaxCandidate = ((int (__thiscall *)(unsigned int, int, unsigned int *))i)(v36, 2, v32);
          if ( NMaxCandidate < 0 )
          {
            v16 = v26;
          }
          else
          {
            v14 = _CalculateN(v32[2], v36, HIDWORD(v21), v22);
            if ( 0.0 == v14 )
              v15 = 0.0;
            else
              v15 = v23 / v14;
            v26 = v15;
            v16 = v26;
            if ( v26 >= 1.0 )
              v16 = 1.0;
          }
          v26 = v16;
          if ( 0.0 == CUACount::_CalcWeightedAverage((CUACount *)v33, v26) )
          {
            pitem[0] = v29;
            pitem[1] = v35[11];
            pitem[2] = v35[12];
            appended = CDSA_Base<_tagpropertykey>::AppendItem(pitem, v17);
          }
        }
        v6 = ++pcbData;
      }
      while ( appended >= 0 );
      if ( appended >= 0 )
      {
        pcbData = *pdsa;
        if ( pcbData > pvData[0] )
        {
          LODWORD(v21) = 0;
          if ( DSA_Sort((HDSA)pdsa, CompareDEADCOUNTS, v21) )
          {
            i = 0;
            if ( pcbData != pvData[0] )
            {
              v18 = i;
              do
              {
                ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr((HDSA)pdsa, v18);
                CUADBLog::DeleteEntry2(this, *ItemPtr, 0);
                ++v18;
              }
              while ( v18 < pcbData - pvData[0] );
              v4 = hdpa;
            }
          }
        }
      }
      DSA_Destroy((HDSA)pdsa);
    }
    if ( v4 )
    {
      DPA_DestroyCallback(v4, DPA_LocalFreeCB<_SID>, 0);
      DPA_Destroy(0);
      v4 = 0;
      hdpa = 0;
    }
  }
  CUADBLog::_UnlockLong(this);
  if ( v4 )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&hdpa);
  return 0;
}
