/*
 * XREFs of ?GetItem@CItemStore@@UAGJPBUtagITEMKEY@@PAUIShellFolder@@PAUIViewStateInfo@@ABU_GUID@@PAPAX@Z @ 0x69B96120
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 *     _EnsureRealizedItem@16 @ 0x69B980C7 (_EnsureRealizedItem@16.c)
 */

HRESULT __stdcall CItemStore::GetItem(
        HDSA *this,
        const struct tagITEMKEY *a2,
        struct IShellFolder *a3,
        struct IViewStateInfo *a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT Instance; // edi
  void **ItemPtr; // ebx
  CItemStore *v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-28h]
  const struct _GUID *v11; // [esp+4h] [ebp-24h]
  void *v12; // [esp+20h] [ebp-8h] BYREF

  *a6 = 0;
  v12 = a2;
  Instance = EnsureRealizedItem(this, a2, a3, a4);
  if ( Instance >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, HDSA))(*(_DWORD *)this[6] + 12))(*(_DWORD *)(*(_DWORD *)this[6] + 12), this[6]);
    Instance = -2147467259;
    ItemPtr = (void **)g_pfn_DSA_GetItemPtr(this[7], *(_DWORD *)a2);
    if ( CItemStore::_IsValid(v8, (const struct ITEMENTRY *)ItemPtr) && ItemPtr[11] == *((void **)v12 + 1) )
    {
      if ( IsEqualGUID(v10, v11) )
      {
        Instance = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))*ItemPtr)(
                     **(_DWORD **)*ItemPtr,
                     *ItemPtr,
                     a5,
                     a6);
      }
      else if ( ItemPtr[3]
             || (Instance = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ItemPtr + 3),
                 Instance >= 0) )
      {
        Instance = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ItemPtr[3])(
                     **(_DWORD **)ItemPtr[3],
                     ItemPtr[3],
                     &_GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                     &v12);
        if ( Instance >= 0 )
        {
          Instance = CCachedShellItem_CreateInstance(a3, *ItemPtr, v12, a4, a5, a6);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, HDSA))(*(_DWORD *)this[6] + 16))(*(_DWORD *)(*(_DWORD *)this[6] + 16), this[6]);
  }
  return Instance;
}
