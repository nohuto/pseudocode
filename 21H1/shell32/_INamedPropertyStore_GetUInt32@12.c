/*
 * XREFs of _INamedPropertyStore_GetUInt32@12 @ 0x69CB98C6
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9D9CD (-_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall INamedPropertyStore_GetUInt32(int *this, ULONG *pulRet)
{
  int v2; // esi
  HRESULT v3; // esi
  PROPVARIANT propvarIn; // [esp+Ch] [ebp-10h] BYREF

  *pulRet = 0;
  v2 = *this;
  memset(&propvarIn, 0, sizeof(propvarIn));
  v3 = (*(int (__thiscall **)(_DWORD, int *, const WCHAR *, PROPVARIANT *))(v2 + 12))(
         *(_DWORD *)(v2 + 12),
         this,
         L"MaximumResultCount",
         &propvarIn);
  if ( v3 >= 0 )
  {
    v3 = PropVariantToUInt32(&propvarIn, pulRet);
    PropVariantClear(&propvarIn);
  }
  return v3;
}
