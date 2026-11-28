/*
 * XREFs of ??1IconGridItem@@QEAA@XZ @ 0x1800BB1C0
 * Callers:
 *     _DesktopData::AddUnmappedIcons_::_1_::dtor$1 @ 0x180161791 (_DesktopData--AddUnmappedIcons_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall IconGridItem::~IconGridItem(IconGridItem *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
    CoTaskMemFree(v1);
}
