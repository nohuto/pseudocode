/*
 * XREFs of ?Release@CItemThumbnail@@UAGKXZ @ 0x698CDE40
 * Callers:
 *     ?CItemThumbnail_CreateInstance@@YGJHHHHHABU_GUID@@PAPAX@Z @ 0x698CE252 (-CItemThumbnail_CreateInstance@@YGJHHHHHABU_GUID@@PAPAX@Z.c)
 *     ??1CImagePrefetchWorkItem@@EAE@XZ @ 0x69B0A41C (--1CImagePrefetchWorkItem@@EAE@XZ.c)
 * Callees:
 *     ??_GCItemThumbnail@@AAEPAXI@Z @ 0x698CDE65 (--_GCItemThumbnail@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CItemThumbnail::Release(CItemThumbnail *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CItemThumbnail::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
