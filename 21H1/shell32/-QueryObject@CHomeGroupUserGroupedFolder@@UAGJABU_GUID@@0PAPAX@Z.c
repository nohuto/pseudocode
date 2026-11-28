/*
 * XREFs of ?QueryObject@CHomeGroupUserGroupedFolder@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C486C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::QueryObject(
        CHomeGroupUserGroupedFolder *this,
        const struct _GUID *a2,
        struct IUnknown *a3,
        struct _GUID *a4)
{
  int result; // eax
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+0h] [ebp-8h]
  const struct _GUID *v8; // [esp+4h] [ebp-4h]
  const struct _GUID *v9; // [esp+4h] [ebp-4h]
  void **v10; // [esp+4h] [ebp-4h]

  a4->Data1 = 0;
  if ( IsEqualGUID(v5, v8) && *((_DWORD *)this + 8) == 1 )
    return -2147467259;
  if ( IsEqualGUID(v6, v9) )
    return -2147467263;
  result = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((struct _GUID *)((char *)this - 40));
  if ( result >= 0 )
    return IUnknown_QueryObject(a2, *((CDefView **)this + 7), a3, a4, v7, v10);
  return result;
}
