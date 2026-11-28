/*
 * XREFs of ?Release@CSuggestFilterWorker@@UEAAKXZ @ 0x18035C790
 * Callers:
 *     ?Release@CSuggestFilterWorker@@W7EAAKXZ @ 0x180156C00 (-Release@CSuggestFilterWorker@@W7EAAKXZ.c)
 *     CSuggestFilterWorker_CreateInstance @ 0x18035E240 (CSuggestFilterWorker_CreateInstance.c)
 * Callees:
 *     ??_GCSuggestFilterWorker@@EEAAPEAXI@Z @ 0x18035BEB4 (--_GCSuggestFilterWorker@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::Release(CSuggestFilterWorker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CSuggestFilterWorker::`scalar deleting destructor'(this, 1);
  return v1;
}
