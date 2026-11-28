/*
 * XREFs of ?Release@CHomeGroupUserImage@@UAGKXZ @ 0x69B69BF0
 * Callers:
 *     ?Release@CHomeGroupUserImage@@W3AGKXZ @ 0x699AE6F0 (-Release@CHomeGroupUserImage@@W3AGKXZ.c)
 *     ?Release@CHomeGroupUserImage@@W7AGKXZ @ 0x699AE700 (-Release@CHomeGroupUserImage@@W7AGKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WBA@AGKXZ @ 0x699AE710 (-Release@CHomeGroupUserImage@@WBA@AGKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WM@AGKXZ @ 0x699AE720 (-Release@CHomeGroupUserImage@@WM@AGKXZ.c)
 *     ?CHomeGroupUserImage_CreateInstance@@YGJPBGPAGABU_GUID@@PAPAX@Z @ 0x69B6867B (-CHomeGroupUserImage_CreateInstance@@YGJPBGPAGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CHomeGroupUserImage@@AAE@XZ @ 0x69B68324 (--1CHomeGroupUserImage@@AAE@XZ.c)
 */

signed __int32 __stdcall CHomeGroupUserImage::Release(CHomeGroupUserImage *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
  {
    CHomeGroupUserImage::~CHomeGroupUserImage(this);
    operator delete(this);
  }
  return v1;
}
