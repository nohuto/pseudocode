/*
 * XREFs of ?Release@CSuggestFilterWorker@@UAGKXZ @ 0x69B42C20
 * Callers:
 *     ?Release@CSuggestFilterWorker@@W3AGKXZ @ 0x699ADB70 (-Release@CSuggestFilterWorker@@W3AGKXZ.c)
 *     _CSuggestFilterWorker_CreateInstance@12 @ 0x69B441F0 (_CSuggestFilterWorker_CreateInstance@12.c)
 * Callees:
 *     ??_ECSuggestFilterWorker@@EAEPAXI@Z @ 0x69B42544 (--_ECSuggestFilterWorker@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CSuggestFilterWorker::Release(CSuggestFilterWorker *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 11);
  if ( !v1 && this )
    CSuggestFilterWorker::`vector deleting destructor'(this, 1);
  return v1;
}
