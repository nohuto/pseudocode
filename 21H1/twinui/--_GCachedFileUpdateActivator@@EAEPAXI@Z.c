/*
 * XREFs of ??_GCachedFileUpdateActivator@@EAEPAXI@Z @ 0x1033D0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CachedFileUpdateActivator@@EAE@XZ @ 0x1033CFDE (--1CachedFileUpdateActivator@@EAE@XZ.c)
 */

CachedFileUpdateActivator *__thiscall CachedFileUpdateActivator::`scalar deleting destructor'(
        CachedFileUpdateActivator *this,
        char a2)
{
  CachedFileUpdateActivator::~CachedFileUpdateActivator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
