/*
 * XREFs of ?SetCondition@CDefView@@UAGJPAUICondition@@@Z @ 0x69A453D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 */

int __stdcall CDefView::SetCondition(CDefView *this, struct ICondition *a2)
{
  int Instance; // esi
  unsigned int v4[5]; // [esp+10h] [ebp-14h] BYREF

  Instance = -2147467259;
  if ( *((_DWORD *)this + 92) )
  {
    v4[0] = 0;
    v4[4] = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v4);
    Instance = CFilterCondition::s_CreateInstance(
                 &pszSubIdList,
                 &pszSubIdList,
                 &PKEY_Null,
                 0,
                 a2,
                 &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 (void **)v4);
    if ( Instance >= 0 )
      Instance = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 92) + 44))(
                   *(_DWORD *)(**((_DWORD **)this + 92) + 44),
                   *((_DWORD *)this + 92),
                   v4[0]);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v4);
  }
  return Instance;
}
