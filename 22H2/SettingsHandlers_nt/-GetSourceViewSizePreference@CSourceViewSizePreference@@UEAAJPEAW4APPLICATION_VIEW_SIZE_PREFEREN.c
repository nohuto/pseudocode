/*
 * XREFs of ?GetSourceViewSizePreference@CSourceViewSizePreference@@UEAAJPEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18015FBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSourceViewSizePreference::GetSourceViewSizePreference(
        CSourceViewSizePreference *this,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 16);
  return 0LL;
}
