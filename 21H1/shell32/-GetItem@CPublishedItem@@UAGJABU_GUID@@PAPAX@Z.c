/*
 * XREFs of ?GetItem@CPublishedItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69C4CB70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureItem@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69C4F3C6 (-_EnsureItem@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69C4F4FC (-_EnsureLinkDeserialized@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AAEHXZ @ 0x69C505DF (-_ShouldUseShortcut@CPublishedItem@@AAEHXZ.c)
 */

int __stdcall CPublishedItem::GetItem(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  int result; // eax
  int v4; // [esp+8h] [ebp-10h]
  void *v5; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  if ( !CPublishedItem::_ShouldUseShortcut(this) )
    return CPublishedItem::_EnsureItem(this, a2, a3);
  if ( CPublishedItem::_EnsureLinkDeserialized(this, &_GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, &v5) < 0 )
    return CPublishedItem::_EnsureItem(this, a2, a3);
  v4 = (*(int (__thiscall **)(_DWORD, void *, int, const struct _GUID *, void **))(*(_DWORD *)v5 + 16))(
         *(_DWORD *)(*(_DWORD *)v5 + 16),
         v5,
         1,
         a2,
         a3);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  result = v4;
  if ( v4 < 0 )
    return CPublishedItem::_EnsureItem(this, a2, a3);
  return result;
}
