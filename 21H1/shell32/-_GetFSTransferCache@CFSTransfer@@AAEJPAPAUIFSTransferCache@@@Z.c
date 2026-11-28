/*
 * XREFs of ?_GetFSTransferCache@CFSTransfer@@AAEJPAPAUIFSTransferCache@@@Z @ 0x69C17E4D
 * Callers:
 *     ?_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z @ 0x69C17AB1 (-_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z.c)
 *     ?_ResetInheritedACL@CFSTransfer@@AAEXPAU_ACL@@GK@Z @ 0x69C19B14 (-_ResetInheritedACL@CFSTransfer@@AAEXPAU_ACL@@GK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CFSTransferCache@@SGJABU_GUID@@PAPAX@Z @ 0x69C1A785 (-s_CreateInstance@CFSTransferCache@@SGJABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CFSTransfer::_GetFSTransferCache@<eax>(
        CFSTransfer *this@<ecx>,
        const struct _GUID *a2@<esi>,
        struct IFSTransferCache **a3)
{
  int Instance; // edi
  int v4; // edx
  void **v6; // [esp+0h] [ebp-14h]
  struct IFSTransferCache *v8; // [esp+Ch] [ebp-8h]

  Instance = -2147467261;
  *a3 = 0;
  v4 = *((_DWORD *)this + 176);
  if ( v4 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, int, int *, GUID *, struct IFSTransferCache **))(*(_DWORD *)v4 + 16))(
                 *(_DWORD *)(*(_DWORD *)v4 + 16),
                 v4,
                 dword_69893FC8,
                 &_GUID_50d0699b_dc69_4543_b9cc_9645a0235fc5,
                 a3);
    if ( Instance < 0 )
    {
      Instance = CFSTransferCache::s_CreateInstance(a2, v6);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 176) + 12))(
                     *(_DWORD *)(**((_DWORD **)this + 176) + 12),
                     *((_DWORD *)this + 176),
                     dword_69893FC8);
        if ( Instance >= 0 )
        {
          *a3 = v8;
          (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4));
        }
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8));
      }
    }
  }
  return Instance;
}
