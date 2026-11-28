/*
 * XREFs of ?_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA65D
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AAEJXZ @ 0x69CAA3A3 (-_ProcessNewResults@CTypeAheadFramework@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ??$CallSinks@PAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QAEXP6GXPAUISearchTypeAheadEventsSink@@PAUIObjectCollection@@@Z1@Z @ 0x69CA8BA4 (--$CallSinks@PAUIObjectCollection@@@-$CEventSource@UISearchTypeAheadEventsSink@@@@QAEXP6GXPAUISe.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AAEII@Z @ 0x69CA9922 (-_GetMaxAllowedResults@CTypeAheadFramework@@AAEII@Z.c)
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9C09 (-_PrepareHistoryApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9D7E (-_PrepareHistoryLocal@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9EE0 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CAA24C (-_PrepareLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CAA413 (-_RemoveTrailingSeparators@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CGJPAUIObjectCollection@@H000PAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPAI2@Z @ 0x69CAB0C7 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CGJPAUIObjectCollection@@H000PAV-$CCoSimpleArray.c)
 *     ?GetQueryId@@YGKPBG@Z @ 0x69CC106B (-GetQueryId@@YGKPBG@Z.c)
 */

int __thiscall CTypeAheadFramework::_ShowSecondResultsBatch(CTypeAheadFramework *this)
{
  int v2; // edx
  int v3; // esi
  int v4; // eax
  char v5; // dl
  int v6; // ecx
  int v7; // esi
  unsigned int v8; // eax
  int (__thiscall *v9)(_DWORD, _DWORD, unsigned int *); // ecx
  int v10; // ecx
  unsigned int v11; // eax
  unsigned int MaxAllowedResults; // eax
  unsigned int v13; // esi
  unsigned int v14; // esi
  int *v15; // ecx
  char v16; // dl
  int v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // eax
  int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // eax
  int v23; // eax
  char v24; // dl
  int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // eax
  char v28; // dl
  int v29; // ecx
  unsigned int v30; // eax
  unsigned int v31; // eax
  char *v32; // eax
  char v33; // dl
  char QueryId; // al
  int v35; // ecx
  int (__thiscall *v36)(_DWORD, _DWORD, unsigned int *); // ecx
  const struct _GUID *v38; // [esp+0h] [ebp-34h]
  void **v39; // [esp+4h] [ebp-30h]
  void **v40; // [esp+4h] [ebp-30h]
  unsigned int v41; // [esp+10h] [ebp-24h] BYREF
  unsigned int v42; // [esp+14h] [ebp-20h] BYREF
  unsigned int v43; // [esp+18h] [ebp-1Ch] BYREF
  unsigned int v44; // [esp+1Ch] [ebp-18h] BYREF
  void *v45; // [esp+20h] [ebp-14h] BYREF
  unsigned int v46[3]; // [esp+24h] [ebp-10h] BYREF
  int v47; // [esp+30h] [ebp-4h]

  v2 = *((_DWORD *)this + 9);
  if ( (*((_BYTE *)this + 36) & 7) == 7 )
  {
    v3 = *((_DWORD *)this + 58);
    if ( !*((_DWORD *)this + 51) )
    {
      if ( !v3 && !*((_DWORD *)this + 65) )
      {
        v4 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 41));
LABEL_130:
        v7 = v4;
        goto LABEL_131;
      }
      goto LABEL_132;
    }
    if ( !v3 )
    {
      if ( *((_DWORD *)this + 65)
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 33)
        && (v5 & 8) == 0 )
      {
        goto LABEL_132;
      }
      v6 = *((_DWORD *)this + 40);
      v46[0] = 0;
      v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             v6,
             v46);
      if ( v7 < 0 )
        goto LABEL_133;
      if ( *((_DWORD *)this + 57) && *((_DWORD *)this + 64) )
      {
        v45 = 0;
        *((_DWORD *)this + 58) = 1;
        *((_DWORD *)this + 65) = 1;
        v47 = 0;
        v7 = CEnumerableObjectCollection::CreateInstance(&v45, v38, v39);
        if ( v7 >= 0 )
        {
          v8 = v46[0] >= 2 ? 11 : 13 - v46[0];
          v44 = 0;
          v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                 *((_DWORD *)this + 41),
                 0,
                 *((_DWORD *)this + 40),
                 (char *)this + 208,
                 0,
                 v8,
                 (char *)this + 224,
                 &v44);
          if ( v7 >= 0 )
          {
            if ( v44 < 0xB && v46[0] == 2 )
              v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     v45,
                     0,
                     *((_DWORD *)this + 40),
                     (char *)this + 180,
                     *((_DWORD *)this + 49),
                     11 - v44,
                     (char *)this + 196,
                     0);
            if ( v7 >= 0 )
            {
              v43 = 0;
              LOBYTE(v47) = 1;
              if ( CEnumerableObjectCollection::CreateInstance(&v43, v38, v40) >= 0 )
              {
                v9 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 40) + 12);
                if ( v9(v9, *((_DWORD *)this + 40), v46) >= 0 )
                {
                  v10 = *((_DWORD *)this + 41);
                  v41 = 0;
                  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v10 + 12))(
                         *(_DWORD *)(*(_DWORD *)v10 + 12),
                         v10,
                         &v41) >= 0 )
                  {
                    v46[0] += v41;
                    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v45 + 12))(
                           *(_DWORD *)(*(_DWORD *)v45 + 12),
                           v45,
                           &v44) >= 0 )
                    {
                      v11 = v44 + v46[0] >= 0xD ? 12 : 25 - v44 - v46[0];
                      v42 = 0;
                      if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                  *((_DWORD *)this + 41),
                                  v45,
                                  *((_DWORD *)this + 40),
                                  (char *)this + 236,
                                  0,
                                  v11,
                                  0,
                                  &v42) >= 0
                        && v42 < 0xC
                        && (v46[0] >= 2 || v44 >= 0xB) )
                      {
                        MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v42);
                        v13 = MaxAllowedResults - v42 - v44 - v46[0];
                        if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                    v45,
                                    v43,
                                    *((_DWORD *)this + 40),
                                    (char *)this + 180,
                                    *((_DWORD *)this + 49),
                                    (v13 + 1) >> 1,
                                    (char *)this + 196,
                                    &v42) >= 0 )
                        {
                          v14 = v13 - v42;
                          if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                      *((_DWORD *)this + 41),
                                      v43,
                                      *((_DWORD *)this + 40),
                                      (char *)this + 208,
                                      *((_DWORD *)this + 56),
                                      v14,
                                      (char *)this + 224,
                                      &v42) >= 0
                            && v42 < v14 )
                          {
                            CTypeAheadFramework::s_CopyResultsWODuplicates(
                              v45,
                              v43,
                              *((_DWORD *)this + 40),
                              (char *)this + 180,
                              *((_DWORD *)this + 49),
                              v14 - v42,
                              0,
                              0);
                          }
                        }
                      }
                    }
                  }
                }
              }
              v7 = (*(int (__thiscall **)(_DWORD, _DWORD, void *))(**((_DWORD **)this + 41) + 24))(
                     *(_DWORD *)(**((_DWORD **)this + 41) + 24),
                     *((_DWORD *)this + 41),
                     v45);
              if ( v7 >= 0 && *((_DWORD *)this + 64) )
                v7 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 41) + 24))(
                       *(_DWORD *)(**((_DWORD **)this + 41) + 24),
                       *((_DWORD *)this + 41),
                       v43);
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v43);
            }
          }
        }
        v15 = (int *)&v45;
        goto LABEL_113;
      }
LABEL_131:
      if ( v7 < 0 )
        goto LABEL_133;
      goto LABEL_132;
    }
    if ( *((_DWORD *)this + 65)
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 33)
      && (v16 & 8) == 0 )
    {
      goto LABEL_132;
    }
    v17 = *((_DWORD *)this + 40);
    v43 = 0;
    v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v17 + 12))(
           *(_DWORD *)(*(_DWORD *)v17 + 12),
           v17,
           &v43);
    if ( v7 < 0 )
      goto LABEL_133;
    v44 = 0;
    v47 = 2;
    v7 = CEnumerableObjectCollection::CreateInstance(&v44, v38, v39);
    if ( v7 >= 0 )
    {
      v18 = v43 >= 0xD ? 12 : 25 - v43;
      v42 = 0;
      v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
             *((_DWORD *)this + 41),
             0,
             *((_DWORD *)this + 40),
             (char *)this + 236,
             0,
             v18,
             0,
             &v42);
      if ( v7 >= 0 )
      {
        if ( v42 < 0xC && v43 >= 0xD )
        {
          v19 = CTypeAheadFramework::_GetMaxAllowedResults(this, v42);
          v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                 0,
                 v44,
                 *((_DWORD *)this + 40),
                 (char *)this + 208,
                 *((_DWORD *)this + 56),
                 v19 - v42 - v43,
                 (char *)this + 224,
                 &v41);
        }
        if ( v7 >= 0 && *((_DWORD *)this + 64) )
          v7 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 41) + 24))(
                 *(_DWORD *)(**((_DWORD **)this + 41) + 24),
                 *((_DWORD *)this + 41),
                 v44);
      }
    }
    v15 = (int *)&v44;
LABEL_113:
    v47 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v15);
    goto LABEL_131;
  }
  if ( (v2 & 3) != 3 )
  {
    if ( (v2 & 5) != 5 )
    {
      if ( (v2 & 6) != 6 )
      {
        if ( (v2 & 1) != 0 )
        {
          if ( !*((_DWORD *)this + 50) || *((_DWORD *)this + 51) )
            goto LABEL_132;
          v32 = (char *)this + 180;
          *((_DWORD *)this + 51) = 1;
        }
        else if ( (v2 & 2) != 0 )
        {
          if ( !*((_DWORD *)this + 57) || *((_DWORD *)this + 58) )
            goto LABEL_132;
          v32 = (char *)this + 208;
          *((_DWORD *)this + 58) = 1;
        }
        else
        {
          if ( (v2 & 4) == 0
            || !*((_DWORD *)this + 64)
            || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 33)
            && (v33 & 8) == 0
            || *((_DWORD *)this + 65) )
          {
            goto LABEL_132;
          }
          *((_DWORD *)this + 65) = 1;
          v32 = (char *)this + 236;
        }
        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(0, 0, 0, v32, 0, 25, 0, 0);
        goto LABEL_130;
      }
      if ( !*((_DWORD *)this + 58) )
      {
        if ( !*((_DWORD *)this + 65) )
        {
          v4 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 41));
          goto LABEL_130;
        }
        goto LABEL_132;
      }
      if ( *((_DWORD *)this + 65)
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 33)
        && (v28 & 8) == 0 )
      {
        goto LABEL_132;
      }
      v29 = *((_DWORD *)this + 40);
      v42 = 0;
      v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v29 + 12))(
             *(_DWORD *)(*(_DWORD *)v29 + 12),
             v29,
             &v42);
      if ( !*((_DWORD *)this + 64) )
        goto LABEL_131;
      *((_DWORD *)this + 65) = 1;
      v43 = 0;
      v47 = 5;
      v7 = CEnumerableObjectCollection::CreateInstance(&v43, v38, v39);
      if ( v7 < 0 )
        goto LABEL_112;
      v30 = v42 >= 0xC ? 13 : 25 - v42;
      v44 = 0;
      v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
             *((_DWORD *)this + 41),
             0,
             *((_DWORD *)this + 40),
             (char *)this + 236,
             0,
             v30,
             0,
             &v44);
      if ( v7 < 0 )
        goto LABEL_112;
      if ( v44 >= 0xD || v42 != 12 )
      {
LABEL_110:
        if ( v7 >= 0 )
          v7 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 41) + 24))(
                 *(_DWORD *)(**((_DWORD **)this + 41) + 24),
                 *((_DWORD *)this + 41),
                 v43);
LABEL_112:
        v15 = (int *)&v43;
        goto LABEL_113;
      }
      v31 = CTypeAheadFramework::_GetMaxAllowedResults(this, v44);
      v23 = CTypeAheadFramework::s_CopyResultsWODuplicates(
              v43,
              0,
              *((_DWORD *)this + 40),
              (char *)this + 208,
              *((_DWORD *)this + 56),
              -12 - v44 + v31,
              0,
              0);
LABEL_109:
      v7 = v23;
      goto LABEL_110;
    }
    if ( !*((_DWORD *)this + 51) )
    {
      if ( !*((_DWORD *)this + 65) )
      {
        v4 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 41));
        goto LABEL_130;
      }
      goto LABEL_132;
    }
    if ( *((_DWORD *)this + 65)
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 33)
      && (v24 & 8) == 0 )
    {
      goto LABEL_132;
    }
    v25 = *((_DWORD *)this + 40);
    v42 = 0;
    v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v25 + 12))(
           *(_DWORD *)(*(_DWORD *)v25 + 12),
           v25,
           &v42);
    if ( v7 < 0 )
      goto LABEL_133;
    if ( !*((_DWORD *)this + 64) )
      goto LABEL_131;
    *((_DWORD *)this + 65) = 1;
    v43 = 0;
    v47 = 4;
    v7 = CEnumerableObjectCollection::CreateInstance(&v43, v38, v39);
    if ( v7 < 0 )
      goto LABEL_112;
    v26 = v42 >= 2 ? 23 : 25 - v42;
    v44 = 0;
    v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
           *((_DWORD *)this + 41),
           0,
           *((_DWORD *)this + 40),
           (char *)this + 236,
           0,
           v26,
           0,
           &v44);
    if ( v7 < 0 )
      goto LABEL_112;
    if ( v44 >= 0x17 || v42 != 2 )
      goto LABEL_110;
    v27 = CTypeAheadFramework::_GetMaxAllowedResults(this, v44);
    v22 = -2 - v44 + v27;
LABEL_75:
    v23 = CTypeAheadFramework::s_CopyResultsWODuplicates(
            v43,
            0,
            *((_DWORD *)this + 40),
            (char *)this + 180,
            *((_DWORD *)this + 49),
            v22,
            0,
            0);
    goto LABEL_109;
  }
  if ( *((_DWORD *)this + 51) )
  {
    if ( *((_DWORD *)this + 58)
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 33)
      || !*((_DWORD *)this + 57) )
    {
      goto LABEL_132;
    }
    v20 = *((_DWORD *)this + 40);
    v42 = 0;
    v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v20 + 12))(
           *(_DWORD *)(*(_DWORD *)v20 + 12),
           v20,
           &v42);
    if ( v7 < 0 )
      goto LABEL_133;
    if ( !*((_DWORD *)this + 57) )
      goto LABEL_131;
    *((_DWORD *)this + 58) = 1;
    v43 = 0;
    v47 = 3;
    v7 = CEnumerableObjectCollection::CreateInstance(&v43, v38, v39);
    if ( v7 < 0 )
      goto LABEL_112;
    v21 = 23;
    if ( v42 < 2 )
      v21 = 25 - v42;
    v44 = 0;
    v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
           *((_DWORD *)this + 41),
           0,
           *((_DWORD *)this + 40),
           (char *)this + 208,
           0,
           v21,
           0,
           &v44);
    if ( v7 < 0 )
      goto LABEL_112;
    if ( v44 >= 0x17 || v42 != 2 )
      goto LABEL_110;
    v22 = 23 - v44;
    goto LABEL_75;
  }
  if ( !*((_DWORD *)this + 58) )
  {
    v4 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 41));
    goto LABEL_130;
  }
LABEL_132:
  v7 = CTypeAheadFramework::_RemoveTrailingSeparators(this, *((struct IObjectCollection **)this + 41));
LABEL_133:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId((const unsigned __int16 *)v38);
    McTemplateU0q_EtwEventWriteTransfer(v35, (const EVENT_DESCRIPTOR *)TypeAhead_ResultsSecondary_Info, QueryId);
  }
  if ( v7 >= 0 )
  {
    v36 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 41) + 12);
    v7 = v36(v36, *((_DWORD *)this + 41), &v41);
    if ( v7 >= 0 )
    {
      if ( v41 )
        CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
          (int *)this + 10,
          (void (__thiscall *)(_DWORD, void *, unsigned int))_CallSetSecondSuggestionsBatch,
          *((_DWORD *)this + 41));
    }
  }
  return v7;
}
