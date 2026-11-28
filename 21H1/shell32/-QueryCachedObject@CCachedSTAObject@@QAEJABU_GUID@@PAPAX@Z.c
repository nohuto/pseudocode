/*
 * XREFs of ?QueryCachedObject@CCachedSTAObject@@QAEJABU_GUID@@PAPAX@Z @ 0x6992307D
 * Callers:
 *     ?CreateInstance@CRecycleBinManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991EA07 (-CreateInstance@CRecycleBinManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x69958286 (-CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CThumbnailAdornerFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x698C3720 (-QueryInterface@CThumbnailAdornerFactory@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRecycleBinManager@@UAGJABU_GUID@@PAPAX@Z @ 0x699230D0 (-QueryInterface@CRecycleBinManager@@UAGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CCachedSTAObject::QueryCachedObject(CCachedSTAObject *this, IID *riid, void **ppv)
{
  CRecycleBinManager *v3; // ecx
  int (__stdcall *v4)(CRecycleBinManager *__hidden, IID *, void **); // esi

  *ppv = 0;
  v3 = (CRecycleBinManager *)*((_DWORD *)this + 5);
  if ( !v3 )
    return 1;
  v4 = **(int (__stdcall ***)(CRecycleBinManager *__hidden, IID *, void **))v3;
  if ( v4 == CRecycleBinManager::QueryInterface )
    return CRecycleBinManager::QueryInterface(v3, riid, ppv);
  if ( v4 == CThumbnailAdornerFactory::QueryInterface )
    return CThumbnailAdornerFactory::QueryInterface(v3, riid, ppv);
  return ((int (__thiscall *)(int (__stdcall *)(CRecycleBinManager *__hidden, IID *, void **), CRecycleBinManager *, IID *, void **))v4)(
           v4,
           v3,
           riid,
           ppv);
}
