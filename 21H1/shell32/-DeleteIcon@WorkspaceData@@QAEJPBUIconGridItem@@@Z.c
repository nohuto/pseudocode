/*
 * XREFs of ?DeleteIcon@WorkspaceData@@QAEJPBUIconGridItem@@@Z @ 0x69D0CB9B
 * Callers:
 *     ?DeleteIcons@DesktopData@@AAEJPAPBUIconGridItem@@I@Z @ 0x6997A16A (-DeleteIcons@DesktopData@@AAEJPAPBUIconGridItem@@I@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$LogDeletedIcon@ABUIconGridItem@@@DesktopIconLayoutTelemetry@@SGXABUIconGridItem@@@Z @ 0x699A7760 (--$LogDeletedIcon@ABUIconGridItem@@@DesktopIconLayoutTelemetry@@SGXABUIconGridItem@@@Z.c)
 *     ?HasSameIdentifiersAs@IconGridItem@@QAE_NABU1@@Z @ 0x699A77F0 (-HasSameIdentifiersAs@IconGridItem@@QAE_NABU1@@Z.c)
 *     ?Delete@?$SimpleList@VIconGridItemWorker@@@@QAEJI@Z @ 0x69D0CB2E (-Delete@-$SimpleList@VIconGridItemWorker@@@@QAEJI@Z.c)
 */

void *__thiscall WorkspaceData::DeleteIcon(WorkspaceData *this, const struct IconGridItem *a2)
{
  unsigned int v3; // esi
  _DWORD *v4; // eax
  void *PtrAt; // eax
  void *v6; // ebx
  void *v8; // eax
  void *v9; // esi
  unsigned int v10; // [esp+0h] [ebp-14h]
  const char *v11; // [esp+4h] [ebp-10h]
  int v12; // [esp+8h] [ebp-Ch]
  int *v13; // [esp+Ch] [ebp-8h]
  int v14; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 14) )
    return 0;
  v4 = (_DWORD *)((char *)this + 52);
  v13 = (int *)((char *)this + 52);
  while ( 1 )
  {
    PtrAt = (void *)SimpleList<IconGridItemWorker>::GetPtrAt(v4, v3, &v14);
    v6 = PtrAt;
    if ( (int)PtrAt < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        PtrAt,
        v10,
        v11,
        v12);
      return v6;
    }
    if ( IconGridItem::HasSameIdentifiersAs((IconGridItem *)(v14 + 8), a2) )
      break;
    ++v3;
    v4 = (_DWORD *)((char *)this + 52);
    if ( v3 >= *((_DWORD *)this + 14) )
      return 0;
  }
  DesktopIconLayoutTelemetry::LogDeletedIcon<IconGridItem const &>(a2);
  v8 = (void *)SimpleList<IconGridItemWorker>::Delete(v13, v3);
  v9 = v8;
  if ( (int)v8 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    v8,
    v10,
    v11,
    v12);
  return v9;
}
