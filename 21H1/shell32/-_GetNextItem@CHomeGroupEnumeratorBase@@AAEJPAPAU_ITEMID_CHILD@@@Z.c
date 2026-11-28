/*
 * XREFs of ?_GetNextItem@CHomeGroupEnumeratorBase@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B6A5BF
 * Callers:
 *     ?Next@CHomeGroupEnumeratorBase@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B69950 (-Next@CHomeGroupEnumeratorBase@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$NextObject@UIUsersFilesDescription@@@@YGJPAUIEnumUnknown@@PAPAUIUsersFilesDescription@@@Z @ 0x69B681ED (--$NextObject@UIUsersFilesDescription@@@@YGJPAUIEnumUnknown@@PAPAUIUsersFilesDescription@@@Z.c)
 *     ?_EnsureEnumerator@CHomeGroupEnumeratorBase@@AAEJXZ @ 0x69B6A2B9 (-_EnsureEnumerator@CHomeGroupEnumeratorBase@@AAEJXZ.c)
 */

int __thiscall CHomeGroupEnumeratorBase::_GetNextItem(void **this, struct _ITEMID_CHILD **a2)
{
  struct _ITEMID_CHILD **v2; // esi
  int i; // edi
  void *v6; // [esp+10h] [ebp-8h] BYREF

  v2 = a2;
  *a2 = 0;
  for ( i = CHomeGroupEnumeratorBase::_EnsureEnumerator((CHomeGroupEnumeratorBase *)this); !i; v2 = a2 )
  {
    if ( *v2 )
      break;
    i = NextObject<IUsersFilesDescription>(this[4], &v6);
    if ( i )
      break;
    if ( (*((unsigned __int8 (__thiscall **)(void **, void *))*this + 8))(this, v6) )
      i = (*((int (__thiscall **)(void **, void *, void *, struct _ITEMID_CHILD **))*this + 9))(this, v6, this[3], a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return i;
}
