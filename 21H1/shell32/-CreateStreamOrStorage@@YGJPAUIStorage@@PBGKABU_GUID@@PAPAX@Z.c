/*
 * XREFs of ?CreateStreamOrStorage@@YGJPAUIStorage@@PBGKABU_GUID@@PAPAX@Z @ 0x69AD335C
 * Callers:
 *     ?CreateItem@CTransferFallback@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69AD3120 (-CreateItem@CTransferFallback@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 *     ?_StgMakeUniqueNameWithCount@@YGJPAUIStorage@@PBGHKABU_GUID@@PAPAX@Z @ 0x69AEE0C2 (-_StgMakeUniqueNameWithCount@@YGJPAUIStorage@@PBGHKABU_GUID@@PAPAX@Z.c)
 *     _StgMakeUniqueName@20 @ 0x69AEE190 (_StgMakeUniqueName@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CreateStreamOrStorage@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IStorage *a3,
        const unsigned __int16 *a4,
        _DWORD *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v8; // edi
  int v9; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-20h]
  const struct _GUID *v12; // [esp+0h] [ebp-20h]
  const struct _GUID *v13; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v14; // [esp+4h] [ebp-1Ch]
  void *v16; // [esp+18h] [ebp-8h] BYREF

  *a5 = 0;
  v8 = -2147024809;
  if ( IsEqualGUID(v11, v13) )
  {
    v9 = (*(int (__thiscall **)(_DWORD, int, int, struct IStorage *, _DWORD, _DWORD, void **))(*(_DWORD *)a2 + 20))(
           *(_DWORD *)(*(_DWORD *)a2 + 20),
           a2,
           a1,
           a3,
           0,
           0,
           &v16);
  }
  else
  {
    if ( !IsEqualGUID(v12, v14) )
      return v8;
    v9 = (*(int (__thiscall **)(_DWORD, int, int, struct IStorage *, _DWORD, _DWORD, void **))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           a1,
           a3,
           0,
           0,
           &v16);
  }
  v8 = v9;
  if ( v9 >= 0 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a2 + 36))(*(_DWORD *)(*(_DWORD *)a2 + 36), a2, 0);
    if ( v8 >= 0 )
      v8 = (**(int (__thiscall ***)(_DWORD, void *, const unsigned __int16 *, _DWORD *))v16)(
             **(_DWORD **)v16,
             v16,
             a4,
             a5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  }
  return v8;
}
