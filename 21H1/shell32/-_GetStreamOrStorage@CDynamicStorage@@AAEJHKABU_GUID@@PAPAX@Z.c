/*
 * XREFs of ?_GetStreamOrStorage@CDynamicStorage@@AAEJHKABU_GUID@@PAPAX@Z @ 0x69B9EF40
 * Callers:
 *     ?Next@CDynamicStorageEnum@@UAGJKPAUtagSTATSTG@@PAK@Z @ 0x69B9E970 (-Next@CDynamicStorageEnum@@UAGJKPAUtagSTATSTG@@PAK@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UAGJPBGPAUIStorage@@KPAPAGKPAPAU2@@Z @ 0x69B9EA90 (-OpenStorage@CDynamicStorage@@UAGJPBGPAUIStorage@@KPAPAGKPAPAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UAGJPBGPAXKKPAPAUIStream@@@Z @ 0x69B9EB20 (-OpenStream@CDynamicStorage@@UAGJPBGPAXKKPAPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_SetMode_6 @ 0x69B32DA7 (BindCtx_SetMode_6.c)
 */

HRESULT __thiscall CDynamicStorage::_GetStreamOrStorage(
        HDPA *this,
        int i,
        unsigned int i_4,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v5; // edi
  int v6; // ecx
  _DWORD **Ptr; // esi
  int v8; // eax
  INT_PTR v10; // [esp-4h] [ebp-1Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-18h]
  const struct _GUID *v12; // [esp+0h] [ebp-18h]
  const struct _GUID *v13; // [esp+4h] [ebp-14h]
  const struct _GUID *v14; // [esp+4h] [ebp-14h]
  LPBC ppbc; // [esp+10h] [ebp-8h] BYREF

  *a5 = 0;
  LODWORD(v10) = i;
  v5 = -2147467259;
  Ptr = (_DWORD **)g_pfn_DPA_GetPtr(this[4], v10);
  if ( Ptr )
  {
    v5 = BindCtx_SetMode_6(v6, i_4, &ppbc);
    if ( v5 >= 0 )
    {
      if ( IsEqualGUID(v11, v13) )
      {
        v8 = (*(int (__thiscall **)(_DWORD, _DWORD *, LPBC, const GUID *, const struct _GUID *, void **))(*Ptr[1] + 12))(
               *(_DWORD *)(*Ptr[1] + 12),
               Ptr[1],
               ppbc,
               &BHID_Stream,
               a4,
               a5);
      }
      else
      {
        if ( !IsEqualGUID(v12, v14) )
        {
          v5 = -2147024809;
          goto LABEL_9;
        }
        v8 = (*(int (__thiscall **)(_DWORD, _DWORD *, LPBC, const GUID *, const struct _GUID *, void **))(*Ptr[1] + 12))(
               *(_DWORD *)(*Ptr[1] + 12),
               Ptr[1],
               ppbc,
               &BHID_Storage,
               a4,
               a5);
      }
      v5 = v8;
LABEL_9:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
    }
  }
  return v5;
}
