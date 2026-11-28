/*
 * XREFs of ?_Exec@CTransitionCscScopeOfflineTask@@EAEJPAVCCscUiComTaskContext@@@Z @ 0x69C0F630
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCscCacheObject@CCscComTaskContext@@QAEJABU_GUID@@PAPAX@Z @ 0x69A5DC67 (-GetCscCacheObject@CCscComTaskContext@@QAEJABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CTransitionCscScopeOfflineTask::_Exec@<eax>(
        CTransitionCscScopeOfflineTask *this@<ecx>,
        int a2@<esi>,
        struct _GUID *a3)
{
  int CscCacheObject; // edi
  void *v6; // [esp+8h] [ebp-18h] BYREF
  void *v7; // [esp+Ch] [ebp-14h] BYREF
  void *v8; // [esp+10h] [ebp-10h] BYREF
  _BYTE v9[4]; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v10; // [esp+18h] [ebp-8h] BYREF

  *((_DWORD *)this + 5) = 0;
  CscCacheObject = CCscComTaskContext::GetCscCacheObject((CCscComTaskContext *)a3, a3, &v6);
  if ( CscCacheObject >= 0 )
  {
    CscCacheObject = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, void **, int))(*(_DWORD *)v6 + 40))(
                       *(_DWORD *)(*(_DWORD *)v6 + 40),
                       v6,
                       *((_DWORD *)this + 3),
                       0,
                       &v7,
                       a2);
    if ( CscCacheObject >= 0 )
    {
      CscCacheObject = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v7)(
                         **(_DWORD **)v7,
                         v7,
                         &_GUID_efb23a09_a867_4be8_83a6_86969a7d0856,
                         &v8);
      if ( CscCacheObject >= 0 )
      {
        CscCacheObject = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _BYTE *))(*(_DWORD *)v8 + 12))(
                           *(_DWORD *)(*(_DWORD *)v8 + 12),
                           v8,
                           &v10,
                           v9);
        if ( CscCacheObject >= 0 )
        {
          if ( v10 == 1 )
            CscCacheObject = 0;
          else
            CscCacheObject = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, _DWORD, char *))(*(_DWORD *)v8 + 24))(
                               *(_DWORD *)(*(_DWORD *)v8 + 24),
                               v8,
                               *((_DWORD *)this + 4),
                               1,
                               *((_DWORD *)this + 6),
                               (char *)this + 20);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return CscCacheObject;
}
