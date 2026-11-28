/*
 * XREFs of ??1MetadataLayout@@UEAA@XZ @ 0x1800FB9F0
 * Callers:
 *     ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x1800FB150 (--_GMetadataLayout@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x1800FBD60 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 */

void __fastcall MetadataLayout::~MetadataLayout(MetadataLayout *this)
{
  *(_QWORD *)this = &MetadataLayout::`vftable';
  MetadataLayout::_FreeLayoutObjects(this);
  DirectUI::Layout::~Layout(this);
}
