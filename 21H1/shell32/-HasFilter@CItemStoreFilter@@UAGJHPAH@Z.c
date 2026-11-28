/*
 * XREFs of ?HasFilter@CItemStoreFilter@@UAGJHPAH@Z @ 0x6992B0D0
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AAEJPAUIItemFilter@@PAPAUICondition@@PAU_tagpropertykey@@@Z @ 0x699269AA (-_BuildConditionForCollection@CDefView@@AAEJPAUIItemFilter@@PAPAUICondition@@PAU_tagpropertykey@.c)
 *     ?OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AFC0 (-OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CItemStoreFilter::HasFilter(RTL_SRWLOCK *this, char a2, int *a3)
{
  int v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  const struct _GUID *v6; // [esp+4h] [ebp-8h]

  v3 = 0;
  *a3 = 0;
  AcquireSRWLockShared(this + 4);
  if ( (a2 & 1) != 0 && this[5].Ptr
    || (a2 & 2) != 0 && this[7].Ptr
    || (a2 & 4) != 0 && this[10].Ptr
    || (a2 & 8) != 0 && (this[16].Ptr || this[15].Ptr || !IsEqualGUID(v5, v6)) )
  {
    v3 = 1;
  }
  *a3 = v3;
  ReleaseSRWLockShared(this + 4);
  return 0;
}
