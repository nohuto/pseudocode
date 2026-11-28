/*
 * XREFs of ?GetColumnPropertyList@CTopViewDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x69A59B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_AtomicEnsureAndClonePropList@CTopViewDescription@@AAEJPBGPAPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A5B207 (-_AtomicEnsureAndClonePropList@CTopViewDescription@@AAEJPBGPAPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CTopViewDescription::GetColumnPropertyList(CTopViewDescription *this, const struct _GUID *a2, void **a3)
{
  CTopViewDescription *v3; // ecx
  int v4; // esi

  *a3 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  v4 = CTopViewDescription::_AtomicEnsureAndClonePropList(
         v3,
         *((const unsigned __int16 **)this + 292),
         (struct IEnumUnknown **)this + 294,
         a2,
         a3);
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
  return v4;
}
