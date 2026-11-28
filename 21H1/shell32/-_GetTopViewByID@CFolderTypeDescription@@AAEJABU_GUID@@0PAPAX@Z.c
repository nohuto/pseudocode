/*
 * XREFs of ?_GetTopViewByID@CFolderTypeDescription@@AAEJABU_GUID@@0PAPAX@Z @ 0x69A5B302
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_bf91248b146823961a3dc505d9c2421f___ @ 0x69987038 (CSRWLockResourceGuardBase--ExecuteReader__lambda_bf91248b146823961a3dc505d9c2421f___.c)
 *     _lambda_3bebfc90b73c4f1e0a2edf17aea8456b_::operator() @ 0x699875C0 (_lambda_3bebfc90b73c4f1e0a2edf17aea8456b_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CFolderTypeDescription::_GetTopViewByID(
        CFolderTypeDescription *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  CFolderTypeDescription *v4; // eax
  int v5; // esi
  int v6; // edi
  struct _DSA *v7; // eax
  int v8; // ecx
  PVOID ItemPtr; // ebx
  const struct _GUID *v11; // [esp+0h] [ebp-10h]
  const struct _GUID *v12; // [esp+4h] [ebp-Ch]

  v4 = this;
  v5 = -2147024894;
  v6 = 0;
  do
  {
    v7 = (struct _DSA *)*((_DWORD *)v4 + 286);
    if ( v7 )
      v8 = *(_DWORD *)v7;
    else
      v8 = 0;
    if ( v6 >= v8 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v7, v6);
    if ( IsEqualGUID(v11, v12) )
      v5 = (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))ItemPtr + 5))(
             ***((_DWORD ***)ItemPtr + 5),
             *((_DWORD *)ItemPtr + 5),
             a3,
             a4);
    v4 = this;
    ++v6;
  }
  while ( v5 < 0 );
  return v5;
}
