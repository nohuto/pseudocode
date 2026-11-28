/*
 * XREFs of ?GetPropertyKey@CApplyDateChange@@UAGJPAU_tagpropertykey@@@Z @ 0x6996EAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplyDateChange::GetPropertyKey(CApplyDateChange *this, struct _tagpropertykey *a2)
{
  qmemcpy(a2, (char *)this + 8, sizeof(struct _tagpropertykey));
  return 0;
}
