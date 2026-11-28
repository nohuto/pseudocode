/*
 * XREFs of ?Release@CFTAssocStore@@UAGKXZ @ 0x69C0DC90
 * Callers:
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IAEHKPBG@Z @ 0x69C5DD05 (-_EnumKCRSkip@CFTEnumAssocInfo@@IAEHKPBG@Z.c)
 *     ?GetBOOL@CFTAssocInfo@@UAGJKPAH@Z @ 0x69C5E540 (-GetBOOL@CFTAssocInfo@@UAGJKPAH@Z.c)
 *     ?GetDWORD@CFTAssocInfo@@UAGJKPAK@Z @ 0x69C5E810 (-GetDWORD@CFTAssocInfo@@UAGJKPAK@Z.c)
 *     ?GetString@CFTAssocInfo@@UAGJKPAGPAK@Z @ 0x69C5EDA0 (-GetString@CFTAssocInfo@@UAGJKPAGPAK@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z @ 0x69C5FE8D (-_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CFTAssocStore::Release(CFTAssocStore *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CFTAssocStore::`vftable';
    operator delete(this);
  }
  return v1;
}
