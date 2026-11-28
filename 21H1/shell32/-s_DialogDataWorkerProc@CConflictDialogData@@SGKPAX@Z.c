/*
 * XREFs of ?s_DialogDataWorkerProc@CConflictDialogData@@SGKPAX@Z @ 0x69C369E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AAGKXZ @ 0x69C33F98 (-_DialogDataWorkerProc@CConflictDialogData@@AAGKXZ.c)
 */

DWORD __stdcall CConflictDialogData::s_DialogDataWorkerProc(int *lpMem)
{
  unsigned int v1; // ebx
  int v3; // [esp-4h] [ebp-2Ch]
  int v4[5]; // [esp+10h] [ebp-18h] BYREF
  int v5; // [esp+24h] [ebp-4h]

  v1 = 0;
  v4[0] = 0;
  v5 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      82,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  v4[1] = (int)lpMem;
  LOBYTE(v5) = 1;
  v3 = lpMem[2];
  lpMem[2] = 0;
  Microsoft::WRL::ComPtr<IUnknown>::Attach(v4, v3);
  LOBYTE(v5) = 0;
  if ( lpMem )
  {
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(lpMem + 2);
    operator delete(lpMem);
  }
  if ( v4[0] )
    v1 = CConflictDialogData::_DialogDataWorkerProc(v4[0], 0);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v4);
  return v1;
}
