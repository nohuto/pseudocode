/*
 * XREFs of ??_GCThumbnailAdorner@@UAEPAXI@Z @ 0x698C6070
 * Callers:
 *     ?Release@CAdornerBase@@UAGKXZ @ 0x698C5BA0 (-Release@CAdornerBase@@UAGKXZ.c)
 * Callees:
 *     ??1CThumbnailAdorner@@UAE@XZ @ 0x698C58CB (--1CThumbnailAdorner@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CThumbnailAdorner *__thiscall CThumbnailAdorner::`scalar deleting destructor'(CThumbnailAdorner *this, char a2)
{
  CThumbnailAdorner::~CThumbnailAdorner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x34);
  return this;
}
