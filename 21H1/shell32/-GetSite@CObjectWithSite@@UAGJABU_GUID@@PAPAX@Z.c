/*
 * XREFs of ?GetSite@CObjectWithSite@@UAGJABU_GUID@@PAPAX@Z @ 0x6995FD80
 * Callers:
 *     ?GetClientSite@CDefViewPersistHistory@@UAGJPAPAUIOleClientSite@@@Z @ 0x69B0C6E0 (-GetClientSite@CDefViewPersistHistory@@UAGJPAPAUIOleClientSite@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CSafeServiceSite@@UAGJABU_GUID@@PAPAX@Z @ 0x6995FDD0 (-QueryInterface@CSafeServiceSite@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CObjectWithSite::GetSite(CObjectWithSite *this, IID *riid, void **ppv)
{
  CSafeServiceSite *v3; // ecx
  int (__stdcall *v4)(CSafeServiceSite *__hidden, IID *, void **); // esi

  *ppv = 0;
  v3 = (CSafeServiceSite *)*((_DWORD *)this + 1);
  if ( !v3 )
    return -2147467259;
  v4 = **(int (__stdcall ***)(CSafeServiceSite *__hidden, IID *, void **))v3;
  if ( v4 == CSafeServiceSite::QueryInterface )
    return CSafeServiceSite::QueryInterface(v3, riid, ppv);
  else
    return ((int (__thiscall *)(int (__stdcall *)(CSafeServiceSite *__hidden, IID *, void **), CSafeServiceSite *, IID *, void **))v4)(
             v4,
             v3,
             riid,
             ppv);
}
