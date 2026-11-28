/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x69A7A82F
 * Callers:
 *     ??R_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAEXXZ @ 0x6998B2C6 (--R_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAEXXZ.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F (-_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QAE@XZ @ 0x69A79E4E (--0ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AAEXPBG@Z @ 0x69A7A7D5 (-AssignMessage@StoredCallContextInfo@details@wil@@AAEXPBG@Z.c)
 */

wil::details::StoredCallContextInfo *__thiscall wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *this,
        wil::details::StoredCallContextInfo *a2)
{
  int v3; // edx

  v3 = *((_DWORD *)this + 6);
  if ( *(_DWORD *)v3 == 1 )
  {
    *((_BYTE *)a2 + 12) = 0;
    *(_DWORD *)a2 = *(_DWORD *)(v3 + 40);
    *((_DWORD *)a2 + 1) = *(_DWORD *)(v3 + 44);
    if ( *(_BYTE *)(v3 + 52) )
      wil::details::StoredCallContextInfo::AssignMessage(a2, (int)a2, *(unsigned __int16 **)(v3 + 48));
    else
      *((_DWORD *)a2 + 2) = *(_DWORD *)(v3 + 48);
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::StoredCallContextInfo *)((char *)a2 + 16),
      this,
      a2,
      1);
    return a2;
  }
  else
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(a2);
    return a2;
  }
}
