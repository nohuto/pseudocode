/*
 * XREFs of _CPreviewWindowCreator_CreateInstance@12 @ 0x69B92450
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CPreviewWindowCreator@@SGJABU_GUID@@PAPAX@Z @ 0x69B91AC8 (-CreateInstance@CPreviewWindowCreator@@SGJABU_GUID@@PAPAX@Z.c)
 */

unsigned __int32 __stdcall CPreviewWindowCreator_CreateInstance(int a1, const IID *a2, void **a3)
{
  return CPreviewWindowCreator::CreateInstance(a2, a3);
}
