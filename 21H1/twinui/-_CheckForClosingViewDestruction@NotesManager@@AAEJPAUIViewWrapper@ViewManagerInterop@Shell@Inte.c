/*
 * XREFs of ?_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F08F2
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A (--4-$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@@Z @ 0x102A04A8 (-erase@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AAEJABUViewInfo@1@@Z @ 0x102F73BA (-_RemoveFromPresentationRegistration@NotesManager@@AAEJABUViewInfo@1@@Z.c)
 */

int __thiscall NotesManager::_CheckForClosingViewDestruction(int **this, int **a2)
{
  RTL_SRWLOCK *v3; // edi
  int *v4; // ebx
  int *v5; // edi
  struct ViewInfo *v7; // edx
  NotesManager *v8; // ebx
  int v9; // esi
  unsigned int v10; // [esp+0h] [ebp-3Ch]
  const char *v11; // [esp+4h] [ebp-38h]
  int v12; // [esp+8h] [ebp-34h]
  struct ViewInfo *v13; // [esp+10h] [ebp-2Ch] BYREF
  std::_Ref_count_base *v14; // [esp+14h] [ebp-28h]
  int **v15; // [esp+18h] [ebp-24h]
  int v16; // [esp+1Ch] [ebp-20h] BYREF
  NotesManager *v17; // [esp+20h] [ebp-1Ch]
  PSRWLOCK SRWLock; // [esp+24h] [ebp-18h]
  int v19; // [esp+28h] [ebp-14h] BYREF
  char v20; // [esp+2Fh] [ebp-Dh]
  int v21; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  v17 = (NotesManager *)this;
  v20 = 0;
  v19 = 0;
  v21 = 2;
  v13 = 0;
  v14 = 0;
  v3 = (RTL_SRWLOCK *)(this + 55);
  SRWLock = (PSRWLOCK)(this + 55);
  AcquireSRWLockExclusive((PSRWLOCK)this + 55);
  v4 = this[56];
  v15 = this + 56;
  if ( v4 == this[57] )
  {
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
    return 0;
  }
  v5 = this[57];
  do
  {
    if ( SHIsSameObject(*(int ***)(*v4 + 8), a2) )
      break;
    v4 += 2;
  }
  while ( v4 != v5 );
  if ( v4 != this[57] )
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(&v13, v4);
    v7 = v13;
    if ( !_InterlockedOr8((volatile signed __int8 *)v13, 0) )
    {
      v20 = 1;
      Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=(&v19, (int *)v7 + 3);
    }
    std::vector<std::shared_ptr<MenuSection>>::erase(v15, &v16, v4);
    v21 = 1;
    if ( this != (int **)-220 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 55);
    v8 = v17;
    v9 = v19;
    if ( v20 )
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)v17 + 72) + 16))(
        *(_DWORD *)(**((_DWORD **)v17 + 72) + 16),
        *((_DWORD *)v17 + 72),
        v19);
    NotesManager::_RemoveFromPresentationRegistration(v8, v13);
    LOBYTE(v21) = 0;
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    v21 = -1;
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    5957,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)0x80070490,
    v10,
    v11,
    v12);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return -2147023728;
}
