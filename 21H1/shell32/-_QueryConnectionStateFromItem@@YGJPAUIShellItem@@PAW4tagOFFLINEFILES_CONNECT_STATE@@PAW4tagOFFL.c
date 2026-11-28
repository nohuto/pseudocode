/*
 * XREFs of ?_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x69A9F136
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9FA30 (-v_InvokeCmd@CCscUiCmdObject_Sync@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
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

int __userpurge _QueryConnectionStateFromItem@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        struct IShellItem *a3,
        enum tagOFFLINEFILES_CONNECT_STATE *a4,
        enum tagOFFLINEFILES_OFFLINE_REASON *a5)
{
  unsigned int v6; // ecx
  int Instance; // esi
  int v8; // ecx
  int v9; // ecx
  LPVOID pv; // [esp+10h] [ebp-74h] BYREF
  int v12; // [esp+14h] [ebp-70h] BYREF
  _BYTE v13[4]; // [esp+18h] [ebp-6Ch] BYREF
  int v14; // [esp+1Ch] [ebp-68h]
  int v15; // [esp+34h] [ebp-50h]
  struct IShellItemVtbl *v16; // [esp+38h] [ebp-4Ch]
  _BYTE v17[40]; // [esp+58h] [ebp-2Ch] BYREF
  int v18; // [esp+80h] [ebp-4h]

  *a1 = 0;
  a3->lpVtbl = 0;
  Instance = ConvertItemToUNCPath(a2, &pv);
  if ( Instance >= 0 )
  {
    CCscComTaskContext::CCscComTaskContext((CCscComTaskContext *)v17, v6, 0);
    v18 = 0;
    Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance(v8, (char **)&v12);
    if ( Instance >= 0 )
    {
      CQueryCscPropertyInfoTask::CQueryCscPropertyInfoTask(
        (CQueryCscPropertyInfoTask *)v13,
        (const unsigned __int16 *)pv);
      LOBYTE(v18) = 1;
      Instance = CComTaskThread<CCscUiComTaskContext>::DoTask(v12, v9);
      if ( Instance >= 0 )
      {
        Instance = v14;
        *a1 = v15;
        a3->lpVtbl = v16;
      }
      CComTaskThread<CCscComTaskContext>::TerminateThread(v12);
      CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)v12);
      LOBYTE(v18) = 0;
    }
    CoTaskMemFree(pv);
  }
  return Instance;
}
