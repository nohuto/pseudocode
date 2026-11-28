/*
 * XREFs of ?AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z @ 0x69C4B8EA
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ @ 0x69B840DF (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z @ 0x69C4B8EA (-AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z @ 0x69AF0413 (-CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z.c)
 *     ?CPL_StrStrI@@YGPBGPBG0@Z @ 0x69AF06B4 (-CPL_StrStrI@@YGPBGPBG0@Z.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z @ 0x69C4B8EA (-AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z.c)
 *     ?IsWordPrefixLeafCondition@@YG_NPAUICondition@@@Z @ 0x69CC25C6 (-IsWordPrefixLeafCondition@@YG_NPAUICondition@@@Z.c)
 */

bool __userpurge CControlPanelAppletList::AppletMatchesQuery@<al>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct CControlPanelItem *a3,
        unsigned __int16 *a4,
        struct ICondition *a5,
        bool *a6)
{
  bool v8; // bl
  char v9; // bh
  const WCHAR *i; // eax
  const WCHAR *v11; // ecx
  const WCHAR *v12; // ecx
  const unsigned __int16 *v13; // eax
  const WCHAR *v14; // esi
  int (__thiscall *v15)(_DWORD, IEnumUnknown_vtbl *, GUID *, LPWSTR *); // esi
  int *p_ppwsz; // ecx
  int (__thiscall *v17)(_DWORD, IEnumUnknown_vtbl *, GUID *, struct IEnumUnknown *); // esi
  char v18; // bh
  char v19; // cl
  IEnumUnknown_vtbl *v20; // esi
  PCWSTR v21; // eax
  struct _GUID *v23; // [esp+0h] [ebp-4Ch]
  struct ICondition *v24; // [esp+0h] [ebp-4Ch]
  struct ICondition *v25; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v26; // [esp+0h] [ebp-4Ch]
  enum tagCONDITION_OPERATION *v27; // [esp+0h] [ebp-4Ch]
  struct ICondition *v28; // [esp+0h] [ebp-4Ch]
  void **v29; // [esp+4h] [ebp-48h]
  bool *v30; // [esp+4h] [ebp-48h]
  bool *v31; // [esp+4h] [ebp-48h]
  void **v32; // [esp+4h] [ebp-48h]
  bool *v33; // [esp+4h] [ebp-48h]
  LPWSTR ppwsz; // [esp+18h] [ebp-34h] BYREF
  struct IEnumUnknown v35; // [esp+1Ch] [ebp-30h] BYREF
  struct _tagpropertykey propvarIn; // [esp+20h] [ebp-2Ch] BYREF
  struct IEnumUnknown v37; // [esp+34h] [ebp-18h] BYREF
  unsigned __int16 v38[6]; // [esp+3Bh] [ebp-11h] BYREF
  int v39; // [esp+48h] [ebp-4h]

  v8 = 0;
  v37.__vftable = (IEnumUnknown_vtbl *)a3;
  *(_BYTE *)a4 = 0;
  if ( a3 )
  {
    if ( (*(int (__thiscall **)(_DWORD, struct CControlPanelItem *, DWORD *))(*(_DWORD *)a3 + 32))(
           *(_DWORD *)(*(_DWORD *)a3 + 32),
           a3,
           &propvarIn.pid) < 0 )
      return v8;
    if ( propvarIn.pid == 1 )
    {
      ppwsz = 0;
      v39 = 0;
      v15 = (int (__thiscall *)(_DWORD, IEnumUnknown_vtbl *, GUID *, LPWSTR *))*((_DWORD *)v37.QueryInterface + 9);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppwsz);
      if ( v15(v15, v37.__vftable, &_GUID_00000100_0000_0000_c000_000000000046, &ppwsz) >= 0 )
      {
        v35.__vftable = 0;
        LOBYTE(v39) = 1;
        while ( !*(_BYTE *)a4 )
        {
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v35);
          if ( SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (int)ppwsz, &v35, v23, v29) < 0 )
            break;
          if ( CControlPanelAppletList::AppletMatchesQuery((struct CControlPanelItem *)v35.__vftable, v38, v24, v30) )
          {
            v8 = 1;
            if ( LOBYTE(v38[0]) )
              *(_BYTE *)a4 = 1;
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v35);
      }
      p_ppwsz = (int *)&ppwsz;
    }
    else
    {
      if ( propvarIn.pid )
      {
        if ( propvarIn.pid == 3 )
        {
          v20 = v37.__vftable;
          if ( IsWordPrefixLeafCondition((struct ICondition *)v23) )
          {
            LOWORD(propvarIn.fmtid.Data1) = 0;
            v39 = 4;
            if ( SHGetComparisonInfo(0, v20, 0, &propvarIn, v27, (struct tagPROPVARIANT *)v29) >= 0 )
            {
              v21 = PropVariantToStringWithDefault((const PROPVARIANT *const)&propvarIn, 0);
              if ( v21 )
              {
                if ( *v21 )
                  v8 = CControlPanelAppletList::AppletMatchesQuery(0, a4, v28, v33);
              }
            }
            PropVariantClear((PROPVARIANT *)&propvarIn);
          }
        }
        return v8;
      }
      v35.__vftable = 0;
      v39 = 2;
      v17 = (int (__thiscall *)(_DWORD, IEnumUnknown_vtbl *, GUID *, struct IEnumUnknown *))*((_DWORD *)v37.QueryInterface
                                                                                            + 9);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v35);
      if ( v17(v17, v37.__vftable, &_GUID_00000100_0000_0000_c000_000000000046, &v35) >= 0 )
      {
        v37.__vftable = 0;
        LOBYTE(v39) = 3;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
        if ( SHNextObjectFromEnumUnknown(
               (int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               (int)v35.__vftable,
               &v37,
               v23,
               v29) >= 0 )
        {
          v18 = 1;
          do
          {
            v8 = CControlPanelAppletList::AppletMatchesQuery((struct CControlPanelItem *)v37.__vftable, v38, v25, v31);
            if ( LOBYTE(v38[0]) && v18 )
            {
              v19 = 1;
            }
            else
            {
              v18 = 0;
              v19 = 0;
            }
            *(_BYTE *)a4 = v19;
            if ( !v8 )
              break;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
          }
          while ( SHNextObjectFromEnumUnknown(
                    (int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (int)v35.__vftable,
                    &v37,
                    v26,
                    v32) >= 0 );
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
      }
      p_ppwsz = (int *)&v35;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(p_ppwsz);
    return v8;
  }
  if ( !*(_BYTE *)(a2 + 2076) )
  {
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a2, 0, (char **)(a2 + 2080));
    CPL_MakeSearchTextTokens((const unsigned __int16 *)(a2 + 1040), 0, (char **)(a2 + 2084));
    *(_BYTE *)(a2 + 2076) = 1;
  }
  ppwsz = 0;
  if ( SHStrDupW(a1, &ppwsz) >= 0 )
  {
    v35.__vftable = 0;
    v9 = 1;
    for ( i = (const WCHAR *)__o_wcstok_s(ppwsz, L" ()", &v35); ; i = (const WCHAR *)__o_wcstok_s(0, L" ()", &v35) )
    {
      v14 = i;
      if ( !i )
        break;
      if ( StrCmpW(i, L"AND") && StrCmpW(v14, L"OR") )
      {
        v11 = *(const WCHAR **)(a2 + 2080);
        if ( !v11 )
          v11 = (const WCHAR *)a2;
        if ( CPL_StrStrI(v11, v14) )
        {
          v8 = 1;
          if ( v9 )
            *(_BYTE *)a4 = 1;
        }
        else
        {
          v12 = *(const WCHAR **)(a2 + 2084);
          if ( !v12 )
            v12 = (const WCHAR *)(a2 + 1040);
          v13 = CPL_StrStrI(v12, v14);
          *(_BYTE *)a4 = 0;
          if ( !v13 )
          {
            v8 = 0;
            break;
          }
          v8 = 1;
          v9 = 0;
        }
      }
    }
    CoTaskMemFree(ppwsz);
  }
  return v8;
}
