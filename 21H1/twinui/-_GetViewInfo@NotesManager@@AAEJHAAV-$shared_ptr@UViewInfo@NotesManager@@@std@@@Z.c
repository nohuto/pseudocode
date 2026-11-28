/*
 * XREFs of ?_GetViewInfo@NotesManager@@AAEJHAAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F3A30
 * Callers:
 *     ?HideNote@NotesManager@@EAGJI@Z @ 0x102E2130 (-HideNote@NotesManager@@EAGJI@Z.c)
 *     ?ShowNote@NotesManager@@EAGJI@Z @ 0x102E5140 (-ShowNote@NotesManager@@EAGJI@Z.c)
 *     ?TrySetSize@NotesManager@@EAGJIUtagSIZE@@PAH@Z @ 0x102F02F0 (-TrySetSize@NotesManager@@EAGJIUtagSIZE@@PAH@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AAEJIPAUtagSIZE@@PAUtagPOINT@@@Z @ 0x102F3AFD (-_GetViewSizeAndPosition@NotesManager@@AAEJIPAUtagSIZE@@PAUtagPOINT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJIUtagSIZE@@UtagPOINT@@@Z @ 0x102F83F6 (-_SetViewSizeAndPosition@NotesManager@@AAEJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z @ 0x102F8A34 (-_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102F9168 (-_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

int __thiscall NotesManager::_GetViewInfo(RTL_SRWLOCK *this, int a2, _DWORD *a3)
{
  std::_Ref_count_base *v4; // ecx
  RTL_SRWLOCK *v6; // esi
  int *Ptr; // eax
  int *v8; // edi
  int *v9; // esi
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  RTL_SRWLOCK *v14; // [esp+14h] [ebp-14h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v4 = (std::_Ref_count_base *)a3[1];
  a3[1] = 0;
  *a3 = 0;
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  if ( a2 == -1 )
  {
    wil::details::in1diag3::Return_Hr(
      4316,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x80070490,
      v10,
      v11,
      v12);
    return -2147023728;
  }
  else
  {
    v6 = this + 50;
    v14 = this + 50;
    AcquireSRWLockShared(this + 50);
    Ptr = (int *)this[53].Ptr;
    v8 = (int *)this[52].Ptr;
    if ( v8 != Ptr )
    {
      v9 = Ptr;
      do
      {
        if ( anonymous_namespace_::WindowFromViewWrapper(*(_DWORD ***)(*v8 + 8)) == ~a2 )
          break;
        v8 += 2;
      }
      while ( v8 != v9 );
      v6 = v14;
    }
    if ( v8 == this[53].Ptr )
    {
      if ( v6 )
        ReleaseSRWLockShared(v6);
      return -2147023728;
    }
    else
    {
      std::shared_ptr<NotesManager::ViewInfo>::operator=(a3, v8);
      if ( v6 )
        ReleaseSRWLockShared(v6);
      return 0;
    }
  }
}
