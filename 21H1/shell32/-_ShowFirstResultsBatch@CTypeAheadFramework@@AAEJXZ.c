/*
 * XREFs of ?_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA4DD
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AAEJXZ @ 0x69CAA3A3 (-_ProcessNewResults@CTypeAheadFramework@@AAEJXZ.c)
 *     ?s_OnTimer@CTypeAheadFramework@@CGJPAUHWND__@@I@Z @ 0x69CAB368 (-s_OnTimer@CTypeAheadFramework@@CGJPAUHWND__@@I@Z.c)
 * Callees:
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ??$CallSinks@PAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QAEXP6GXPAUISearchTypeAheadEventsSink@@PAUIObjectCollection@@@Z1@Z @ 0x69CA8BA4 (--$CallSinks@PAUIObjectCollection@@@-$CEventSource@UISearchTypeAheadEventsSink@@@@QAEXP6GXPAUISe.c)
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9C09 (-_PrepareHistoryApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9D7E (-_PrepareHistoryLocal@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9EE0 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CAA24C (-_PrepareLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CAA413 (-_RemoveTrailingSeparators@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CGJPAUIObjectCollection@@H000PAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPAI2@Z @ 0x69CAB0C7 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CGJPAUIObjectCollection@@H000PAV-$CCoSimpleArray.c)
 *     ?GetQueryId@@YGKPBG@Z @ 0x69CC106B (-GetQueryId@@YGKPBG@Z.c)
 */

int __thiscall CTypeAheadFramework::_ShowFirstResultsBatch(CTypeAheadFramework *this)
{
  int v2; // edx
  int v3; // eax
  bool v4; // cl
  char *v5; // eax
  char v6; // dl
  int v7; // edi
  char QueryId; // al
  int v9; // ecx
  const unsigned __int16 *v11; // [esp+0h] [ebp-8h]

  v2 = *((_DWORD *)this + 9);
  if ( (*((_BYTE *)this + 36) & 7) == 7 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 40));
    goto LABEL_24;
  }
  if ( (v2 & 3) == 3 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 40));
    goto LABEL_24;
  }
  if ( (v2 & 5) == 5 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 40));
    goto LABEL_24;
  }
  if ( (v2 & 6) == 6 )
  {
    v3 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 40));
    goto LABEL_24;
  }
  if ( (v2 & 1) == 0 )
  {
    if ( (v2 & 2) != 0 )
    {
      if ( !*((_DWORD *)this + 57) || *((_DWORD *)this + 58) )
        goto LABEL_25;
      v5 = (char *)this + 208;
      *((_DWORD *)this + 58) = 1;
    }
    else
    {
      if ( (v2 & 4) == 0
        || !*((_DWORD *)this + 64)
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 33)
        && (v6 & 8) == 0
        || *((_DWORD *)this + 65) )
      {
        goto LABEL_25;
      }
      *((_DWORD *)this + 65) = 1;
      v5 = (char *)this + 236;
    }
    v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(0, 0, 0, v5, 0, 25, 0, 0);
LABEL_24:
    v7 = v3;
    if ( v3 < 0 )
      goto LABEL_26;
    goto LABEL_25;
  }
  if ( *((_DWORD *)this + 50) && !*((_DWORD *)this + 51) )
  {
    *((_DWORD *)this + 51) = 1;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 33) != 0;
    v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(0, 0, 0, (char *)this + 180, 0, v4 ? 3 : 25, 0, 0);
    goto LABEL_24;
  }
LABEL_25:
  v7 = CTypeAheadFramework::_RemoveTrailingSeparators(this, *((struct IObjectCollection **)this + 40));
LABEL_26:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(v11);
    McTemplateU0q_EtwEventWriteTransfer(v9, (const EVENT_DESCRIPTOR *)TypeAhead_ResultsPrimary_Info, QueryId);
  }
  if ( v7 >= 0 )
    CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
      (int *)this + 10,
      (void (__thiscall *)(_DWORD, void *, unsigned int))_CallSetFirstSuggestionsBatch,
      *((_DWORD *)this + 40));
  return v7;
}
