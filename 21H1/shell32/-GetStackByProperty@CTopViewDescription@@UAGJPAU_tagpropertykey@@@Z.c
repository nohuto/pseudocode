/*
 * XREFs of ?GetStackByProperty@CTopViewDescription@@UAGJPAU_tagpropertykey@@@Z @ 0x69A5A730
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CTopViewDescription::GetStackByProperty(RTL_SRWLOCK *this, struct _tagpropertykey *a2)
{
  int v2; // esi
  const struct _GUID *v4; // [esp+0h] [ebp-Ch]
  const struct _GUID *v5; // [esp+4h] [ebp-8h]

  AcquireSRWLockShared(this + 4);
  qmemcpy(a2, &this[296], sizeof(struct _tagpropertykey));
  v2 = 0;
  if ( !a2->pid && IsEqualGUID(v4, v5) )
    v2 = -2147467259;
  ReleaseSRWLockShared(this + 4);
  return v2;
}
