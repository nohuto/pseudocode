/*
 * XREFs of ?Release@CFileSysBindData@@UAGKXZ @ 0x10282610
 * Callers:
 *     ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x1028234A (-CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x1028239B (-CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z.c)
 *     ?_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z @ 0x10282793 (-_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFileSysBindData::Release(CFileSysBindData *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 )
    operator delete(this);
  return v1;
}
