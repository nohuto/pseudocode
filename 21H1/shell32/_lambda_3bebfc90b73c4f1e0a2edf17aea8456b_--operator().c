/*
 * XREFs of _lambda_3bebfc90b73c4f1e0a2edf17aea8456b_::operator() @ 0x699875C0
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_3bebfc90b73c4f1e0a2edf17aea8456b___ @ 0x69986C8C (CSRWLockResourceGuardBase--ExecuteReader__lambda_3bebfc90b73c4f1e0a2edf17aea8456b___.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_GetTopViewAt@CFolderTypeDescription@@AAEJIABU_GUID@@PAPAX@Z @ 0x69A5B2C5 (-_GetTopViewAt@CFolderTypeDescription@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?_GetTopViewByID@CFolderTypeDescription@@AAEJABU_GUID@@0PAPAX@Z @ 0x69A5B302 (-_GetTopViewByID@CFolderTypeDescription@@AAEJABU_GUID@@0PAPAX@Z.c)
 */

int __thiscall lambda_3bebfc90b73c4f1e0a2edf17aea8456b_::operator()(int *this)
{
  const struct _GUID *v1; // ebx
  int v2; // esi
  void **v3; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  const struct _GUID *v6; // [esp+4h] [ebp-8h]

  v1 = (const struct _GUID *)this[1];
  v2 = *this;
  v3 = *(void ***)this[2];
  if ( IsEqualGUID(v5, v6) )
    return CFolderTypeDescription::_GetTopViewAt((CFolderTypeDescription *)v2, 0, v1, v3);
  else
    return CFolderTypeDescription::_GetTopViewByID(
             (CFolderTypeDescription *)v2,
             (const struct _GUID *)(v2 + 56),
             v1,
             v3);
}
