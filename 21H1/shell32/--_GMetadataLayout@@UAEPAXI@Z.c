/*
 * XREFs of ??_GMetadataLayout@@UAEPAXI@Z @ 0x698F8C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AAEXXZ @ 0x698CBF5C (-_FreeLayoutObjects@MetadataLayout@@AAEXXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

MetadataLayout *__thiscall MetadataLayout::`scalar deleting destructor'(MetadataLayout *this, char a2)
{
  *(_DWORD *)this = &MetadataLayout::`vftable';
  MetadataLayout::_FreeLayoutObjects(this);
  DirectUI::Layout::~Layout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3C);
  return this;
}
