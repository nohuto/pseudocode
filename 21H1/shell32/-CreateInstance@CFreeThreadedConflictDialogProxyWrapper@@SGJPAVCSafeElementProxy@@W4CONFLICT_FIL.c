/*
 * XREFs of ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SGJPAVCSafeElementProxy@@W4CONFLICT_FILTER@@ABU_GUID@@PAPAX@Z @ 0x69C3089C
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@PAUIConflictInterruptFilter@@PAUIConflictDialogData@@PAVCSafeElementProxy@@@Z @ 0x69C34C2F (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@PAUIConflictIn.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_q@20 @ 0x69BCECEA (_WPP_SF_q@20.c)
 *     ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UAGJABU_GUID@@PAPAX@Z @ 0x69C31980 (-QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UAGKXZ @ 0x69C31D40 (-Release@CFreeThreadedConflictDialogProxyWrapper@@UAGKXZ.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x69C31D65 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

int __fastcall CFreeThreadedConflictDialogProxyWrapper::CreateInstance(int a1, int a2, int a3, void **a4)
{
  CFreeThreadedConflictDialogProxyWrapper *v5; // eax
  CFreeThreadedConflictDialogProxyWrapper *v6; // esi
  int Interface; // edi
  CSafeElementProxy *v8; // ecx

  *a4 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_q(63, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, *((_QWORD *)WPP_GLOBAL_Control + 2), a1);
  v5 = (CFreeThreadedConflictDialogProxyWrapper *)operator new(0x18u);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)v5 = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallback'};
    *((_DWORD *)v5 + 1) = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallbackMode'};
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 3) = 0;
    *((_DWORD *)v5 + 4) = 0;
  }
  else
  {
    v6 = 0;
  }
  if ( !v6 )
  {
    Interface = -2147024882;
LABEL_15:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        64,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        Interface);
    return Interface;
  }
  v8 = (CSafeElementProxy *)*((_DWORD *)v6 + 4);
  if ( v8 != (CSafeElementProxy *)a1 )
  {
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
      v8 = (CSafeElementProxy *)*((_DWORD *)v6 + 4);
    }
    *((_DWORD *)v6 + 4) = a1;
    if ( v8 )
      CSafeElementProxy::Release(v8);
  }
  *((_DWORD *)v6 + 5) = a2;
  Interface = CFreeThreadedConflictDialogProxyWrapper::QueryInterface(
                v6,
                &_GUID_3e8faab7_a0db_4571_9e85_770a1fd01038,
                a4);
  CFreeThreadedConflictDialogProxyWrapper::Release(v6);
  if ( Interface < 0 )
    goto LABEL_15;
  return Interface;
}
