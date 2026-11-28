/*
 * XREFs of ?_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9F073
 * Callers:
 *     ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@K@Z @ 0x69A9D75F (-_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@.c)
 *     ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AAEJPAUIShellItemArray@@KPAK@Z @ 0x69A9DB63 (-_GetSyncStateOfMultiLocations@CSyncCommandState@@AAEJPAUIShellItemArray@@KPAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YGJPAUIUnknown@@PAUIShellItemArray@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9EE9E (-_QueryConnectionAndDisplayState@@YGJPAUIUnknown@@PAUIShellItemArray@@PAW4tagOFFLINEFILES_CONNEC.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CCscComTaskContext@@QAE@KK@Z @ 0x69A5C375 (--0CCscComTaskContext@@QAE@KK@Z.c)
 *     ??0CQueryCscPropertyInfoTask@@QAE@PBG@Z @ 0x69A5C43D (--0CQueryCscPropertyInfoTask@@QAE@PBG@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SGJPAVCCscUiComTaskContext@@PAPAV1@@Z @ 0x69A5CD1D (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SGJPAVCCscUiComTaskContext@@PAPAV1@@Z.c)
 *     ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV?$CComTask@VCCscUiComTaskContext@@@@@Z @ 0x69A5D03A (-DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV-$CComTask@VCCscUiComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ @ 0x69A600AB (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ @ 0x69A607A7 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ.c)
 *     ?ConvertItemToUNCPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69A97B5B (-ConvertItemToUNCPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 */

int __userpurge _QueryConnectionAndDisplayStateFromItem@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        struct IShellItem *a3,
        enum tagOFFLINEFILES_CONNECT_STATE *a4,
        enum tagOFFLINEFILES_OFFLINE_REASON *a5,
        int *a6)
{
  unsigned int v7; // ecx
  int Instance; // esi
  int v9; // ecx
  enum tagOFFLINEFILES_CONNECT_STATE v10; // ebx
  int v11; // ecx
  LPVOID pv; // [esp+18h] [ebp-70h] BYREF
  int v14; // [esp+1Ch] [ebp-6Ch] BYREF
  _BYTE v15[24]; // [esp+20h] [ebp-68h] BYREF
  _BYTE v16[4]; // [esp+38h] [ebp-50h] BYREF
  int v17; // [esp+3Ch] [ebp-4Ch]
  int v18; // [esp+4Ch] [ebp-3Ch]
  int v19; // [esp+54h] [ebp-34h]
  struct IShellItemVtbl *v20; // [esp+58h] [ebp-30h]
  int v21; // [esp+64h] [ebp-24h]
  int v22; // [esp+68h] [ebp-20h]
  int v23; // [esp+84h] [ebp-4h]

  *a1 = 0;
  a3->lpVtbl = 0;
  *a4 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
  Instance = ConvertItemToUNCPath(a2, &pv);
  if ( Instance >= 0 )
  {
    CCscComTaskContext::CCscComTaskContext((CCscComTaskContext *)v15, v7, 0);
    v23 = 0;
    Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance(v9, (char **)&v14);
    if ( Instance >= 0 )
    {
      CQueryCscPropertyInfoTask::CQueryCscPropertyInfoTask(
        (CQueryCscPropertyInfoTask *)v16,
        (const unsigned __int16 *)pv);
      v10 = OFFLINEFILES_CONNECT_STATE_OFFLINE;
      LOBYTE(v23) = 1;
      Instance = CComTaskThread<CCscUiComTaskContext>::DoTask(v14, v11);
      if ( Instance >= 0 )
      {
        Instance = v17;
        *a1 = v19;
        a3->lpVtbl = v20;
        if ( Instance < 0 || !v18 && !v21 && !v22 )
          v10 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
        *a4 = v10;
      }
      CComTaskThread<CCscComTaskContext>::TerminateThread(v14);
      CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)v14);
      LOBYTE(v23) = 0;
    }
    CoTaskMemFree(pv);
  }
  return Instance;
}
