/*
 * XREFs of ?GetGroupByProperty@CTopViewDescription@@UAGJPAU_tagpropertykey@@PAH@Z @ 0x69A59F90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CTopViewDescription::GetGroupByProperty(RTL_SRWLOCK *this, struct _tagpropertykey *a2, int *a3)
{
  int v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  const struct _GUID *v6; // [esp+4h] [ebp-8h]

  AcquireSRWLockShared(this + 4);
  qmemcpy(a2, &this[286], sizeof(struct _tagpropertykey));
  v3 = 0;
  *a3 = (int)this[291].Ptr;
  if ( !a2->pid && IsEqualGUID(v5, v6) )
    v3 = -2147467259;
  ReleaseSRWLockShared(this + 4);
  return v3;
}
