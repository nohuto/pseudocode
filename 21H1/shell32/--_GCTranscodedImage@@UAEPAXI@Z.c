/*
 * XREFs of ??_GCTranscodedImage@@UAEPAXI@Z @ 0x69979140
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMemoryCachedImage@@UAE@XZ @ 0x6995CE4C (--1CMemoryCachedImage@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CTranscodedImage *__thiscall CTranscodedImage::`scalar deleting destructor'(CTranscodedImage *this, char a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x5A0);
  return this;
}
