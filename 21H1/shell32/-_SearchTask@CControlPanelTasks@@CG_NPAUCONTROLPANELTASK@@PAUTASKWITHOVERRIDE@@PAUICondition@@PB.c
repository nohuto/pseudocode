/*
 * XREFs of ?_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PBGPAW4TASKMATCH@@@Z @ 0x69C10356
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AAEJPAV?$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x698A8149 (-_CreateEnum@CControlPanelTasks@@AAEJPAV-$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMA.c)
 *     ?_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PBGPAW4TASKMATCH@@@Z @ 0x69C10356 (-_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PB.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetSystemDiacriticSensitivity@@YGHXZ @ 0x69A5DFB7 (-GetSystemDiacriticSensitivity@@YGHXZ.c)
 *     ?CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z @ 0x69AF0413 (-CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z.c)
 *     ?CPL_StrStrI@@YGPBGPBG0@Z @ 0x69AF06B4 (-CPL_StrStrI@@YGPBGPBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PBGPAW4TASKMATCH@@@Z @ 0x69C10356 (-_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PB.c)
 *     ?IsWordPrefixLeafCondition@@YG_NPAUICondition@@@Z @ 0x69CC25C6 (-IsWordPrefixLeafCondition@@YG_NPAUICondition@@@Z.c)
 */

BOOL __userpurge CControlPanelTasks::_SearchTask@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct CONTROLPANELTASK *a3,
        struct TASKWITHOVERRIDE *a4,
        struct ICondition *a5,
        const unsigned __int16 *a6,
        enum TASKMATCH *a7)
{
  const unsigned __int16 *v9; // ecx
  const unsigned __int16 *v10; // ecx
  const unsigned __int16 *v11; // ecx
  struct TASKWITHOVERRIDE *v12; // ecx
  __int16 v13; // ax
  const WCHAR *i; // eax
  const WCHAR *v15; // ecx
  const WCHAR *Save; // ecx
  const WCHAR *v17; // ecx
  const WCHAR *v18; // esi
  DWORD v19; // esi
  LCID ThreadLocale; // eax
  int (__thiscall *v21)(_DWORD, IEnumUnknown_vtbl *, GUID *, struct IEnumUnknown *); // esi
  struct IEnumUnknown *p_pv; // ecx
  int (__thiscall *v23)(_DWORD, IEnumUnknown_vtbl *, GUID *, LPVOID *); // esi
  char v24; // al
  IEnumUnknown_vtbl *v25; // esi
  struct TASKWITHOVERRIDE *v26; // eax
  struct _GUID *v28; // [esp+0h] [ebp-54h]
  const unsigned __int16 *v29; // [esp+0h] [ebp-54h]
  const unsigned __int16 *v30; // [esp+0h] [ebp-54h]
  enum tagCONDITION_OPERATION *v31; // [esp+0h] [ebp-54h]
  const unsigned __int16 *v32; // [esp+0h] [ebp-54h]
  void **v33; // [esp+4h] [ebp-50h]
  enum TASKMATCH *v34; // [esp+4h] [ebp-50h]
  enum TASKMATCH *v35; // [esp+4h] [ebp-50h]
  enum TASKMATCH *v36; // [esp+4h] [ebp-50h]
  struct IEnumUnknown v37; // [esp+14h] [ebp-40h] BYREF
  struct _tagpropertykey propvarIn; // [esp+18h] [ebp-3Ch] BYREF
  unsigned int v39; // [esp+2Ch] [ebp-28h] BYREF
  struct ICondition v40; // [esp+30h] [ebp-24h] BYREF
  struct ICondition v41; // [esp+34h] [ebp-20h] BYREF
  LPVOID pv; // [esp+38h] [ebp-1Ch] BYREF
  struct IEnumUnknown v43; // [esp+3Ch] [ebp-18h] BYREF
  int v44; // [esp+50h] [ebp-4h]

  v41.lpVtbl = (struct IConditionVtbl *)a1;
  v43.__vftable = (IEnumUnknown_vtbl *)a3;
  v40.lpVtbl = 0;
  a5->lpVtbl = 0;
  if ( a3 )
  {
    if ( (*(int (__thiscall **)(_DWORD, struct CONTROLPANELTASK *, unsigned int *))(*(_DWORD *)a3 + 32))(
           *(_DWORD *)(*(_DWORD *)a3 + 32),
           a3,
           &v39) < 0 )
      return a5->lpVtbl != 0;
    v40.lpVtbl = (struct IConditionVtbl *)1;
    if ( v39 == 1 )
    {
      v37.__vftable = 0;
      v44 = 0;
      v21 = (int (__thiscall *)(_DWORD, IEnumUnknown_vtbl *, GUID *, struct IEnumUnknown *))*((_DWORD *)v43.QueryInterface
                                                                                            + 9);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
      if ( v21(v21, v43.__vftable, &_GUID_00000100_0000_0000_c000_000000000046, &v37) >= 0 )
      {
        v43.__vftable = 0;
        LOBYTE(v44) = 1;
        while ( (int)a5->lpVtbl < 8 )
        {
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v43);
          if ( SHNextObjectFromEnumUnknown(
                 (int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 (int)v37.__vftable,
                 &v43,
                 v28,
                 v33) < 0 )
            break;
          if ( CControlPanelTasks::_SearchTask((struct CONTROLPANELTASK *)v43.__vftable, a4, &v40, v29, v34)
            && (int)a5->lpVtbl < (int)v40.lpVtbl )
          {
            a5->lpVtbl = v40.lpVtbl;
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v43);
      }
      p_pv = &v37;
    }
    else
    {
      if ( v39 )
      {
        if ( v39 == 3 )
        {
          v25 = v43.__vftable;
          if ( IsWordPrefixLeafCondition((struct ICondition *)v28) )
          {
            LOWORD(propvarIn.fmtid.Data1) = 0;
            v44 = 4;
            if ( SHGetComparisonInfo(0, v25, 0, &propvarIn, v31, (struct tagPROPVARIANT *)v33) >= 0 )
            {
              v26 = (struct TASKWITHOVERRIDE *)PropVariantToStringWithDefault((const PROPVARIANT *const)&propvarIn, 0);
              if ( v26 )
              {
                if ( *(_WORD *)v26 )
                  CControlPanelTasks::_SearchTask(0, v26, a5, v32, v36);
              }
            }
            PropVariantClear((PROPVARIANT *)&propvarIn);
          }
        }
        return a5->lpVtbl != 0;
      }
      pv = 0;
      v44 = 2;
      v23 = (int (__thiscall *)(_DWORD, IEnumUnknown_vtbl *, GUID *, LPVOID *))*((_DWORD *)v43.QueryInterface + 9);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&pv);
      if ( v23(v23, v43.__vftable, &_GUID_00000100_0000_0000_c000_000000000046, &pv) >= 0 )
      {
        v37.__vftable = 0;
        LOBYTE(v44) = 3;
        v24 = 1;
        while ( a5->lpVtbl || v24 )
        {
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
          if ( SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (int)pv, &v37, v28, v33) < 0 )
            break;
          if ( CControlPanelTasks::_SearchTask((struct CONTROLPANELTASK *)v37.__vftable, a4, &v41, v30, v35) )
          {
            if ( LOBYTE(v40.lpVtbl) || (int)v41.lpVtbl < (int)a5->lpVtbl )
              a5->lpVtbl = v41.lpVtbl;
            v24 = 0;
          }
          else
          {
            v24 = 0;
            a5->lpVtbl = 0;
          }
          v40.lpVtbl = 0;
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
      }
      p_pv = (struct IEnumUnknown *)&pv;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)p_pv);
    return a5->lpVtbl != 0;
  }
  if ( !*(_BYTE *)(a2 + 56) )
  {
    v9 = *(const unsigned __int16 **)(a2 + 32);
    if ( v9 )
      CPL_MakeSearchTextTokens(v9, 0, (char **)(a2 + 60));
    v10 = *(const unsigned __int16 **)(a2 + 36);
    if ( v10 )
      CPL_MakeSearchTextTokens(v10, 0, (char **)(a2 + 64));
    *(_BYTE *)(a2 + 56) = 1;
  }
  if ( !*(_BYTE *)(a1 + 20) )
  {
    v11 = *(const unsigned __int16 **)(a1 + 16);
    if ( v11 )
      CPL_MakeSearchTextTokens(v11, 0, (char **)(a1 + 24));
    *(_BYTE *)(a1 + 20) = 1;
  }
  v12 = a4;
  pv = 0;
  do
  {
    v13 = *(_WORD *)v12;
    v12 = (struct TASKWITHOVERRIDE *)((char *)v12 + 2);
  }
  while ( v13 != LOWORD(v40.lpVtbl) );
  if ( _AllocStringWorker<CTCoAllocPolicy>(
         (const WCHAR *)a4,
         (v12 - (struct TASKWITHOVERRIDE *)((char *)a4 + 2)) >> 1,
         (v12 - (struct TASKWITHOVERRIDE *)((char *)a4 + 2)) >> 1,
         (char **)&pv) >= 0 )
  {
    v37.__vftable = 0;
    for ( i = (const WCHAR *)__o_wcstok_s(pv, asc_69893C34, &v37); ; i = (const WCHAR *)__o_wcstok_s(
                                                                                          0,
                                                                                          asc_69893C34,
                                                                                          &v37) )
    {
      v18 = i;
      if ( !i )
        break;
      if ( StrCmpW(i, L"AND") && StrCmpW(v18, L"OR") )
      {
        v15 = *(const WCHAR **)(a2 + 60);
        if ( !v15 )
          v15 = *(const WCHAR **)(a2 + 32);
        if ( CPL_StrStrI(v15, v18) )
          goto LABEL_30;
        if ( !v41.lpVtbl->IsDirty )
          goto LABEL_80;
        Save = (const WCHAR *)v41.lpVtbl->Save;
        if ( !Save )
          Save = (const WCHAR *)v41.lpVtbl->IsDirty;
        if ( CPL_StrStrI(Save, v18) )
        {
LABEL_30:
          a5->lpVtbl = (struct IConditionVtbl *)((int)a5->lpVtbl | 4);
        }
        else
        {
LABEL_80:
          if ( !*(_DWORD *)(a2 + 36) )
            goto LABEL_34;
          v17 = *(const WCHAR **)(a2 + 64);
          if ( !v17 )
            v17 = *(const WCHAR **)(a2 + 36);
          if ( !CPL_StrStrI(v17, v18) )
          {
LABEL_34:
            a5->lpVtbl = 0;
            break;
          }
          a5->lpVtbl = (struct IConditionVtbl *)((int)a5->lpVtbl | 1);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  if ( ((int)a5->lpVtbl & 5) == 5 )
  {
    a5->lpVtbl = (struct IConditionVtbl *)2;
  }
  else if ( a5->lpVtbl == (struct IConditionVtbl *)4 )
  {
    v19 = 135462913;
    if ( !GetSystemDiacriticSensitivity() )
      v19 = 135462945;
    ThreadLocale = GetThreadLocale();
    if ( !FindNLSString(ThreadLocale, v19, *(LPCWSTR *)(a2 + 32), -1, (LPCWSTR)a4, -1, 0) )
      a5->lpVtbl = (struct IConditionVtbl *)8;
  }
  return a5->lpVtbl != 0;
}
