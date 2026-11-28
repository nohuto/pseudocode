/*
 * XREFs of ?GetCscCacheObject@CCscComTaskContext@@QAEJABU_GUID@@PAPAX@Z @ 0x69A5DC67
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z @ 0x69A616C0 (-_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z.c)
 *     ?_Exec@CTransitionCscScopeOfflineTask@@EAEJPAVCCscUiComTaskContext@@@Z @ 0x69C0F630 (-_Exec@CTransitionCscScopeOfflineTask@@EAEJPAVCCscUiComTaskContext@@@Z.c)
 *     ?_Exec@CTransitionCscScopeOnlineTask@@EAEJPAVCCscUiComTaskContext@@@Z @ 0x69C0F750 (-_Exec@CTransitionCscScopeOnlineTask@@EAEJPAVCCscUiComTaskContext@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CCscComTaskContext::GetCscCacheObject(CCscComTaskContext *this, const struct _GUID *a2, void **a3)
{
  int result; // eax
  _DWORD **v4; // ecx

  result = -2147023838;
  *a3 = 0;
  if ( !*((_DWORD *)this + 2) )
  {
    v4 = (_DWORD **)*((_DWORD *)this + 1);
    if ( v4 )
      return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
               **v4,
               v4,
               &_GUID_855d6203_7914_48b9_8d40_4c56f5acffc5,
               a3);
    else
      return -2147467259;
  }
  return result;
}
