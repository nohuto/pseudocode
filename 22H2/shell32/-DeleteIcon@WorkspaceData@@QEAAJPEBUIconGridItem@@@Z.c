/*
 * XREFs of ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x1805A533C
 * Callers:
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x18001AF08 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?HasSameIdentifiers@IconGridItem@@SA_NPEBGW4IconItemFlags@@01@Z @ 0x18001AE88 (-HasSameIdentifiers@IconGridItem@@SA_NPEBGW4IconItemFlags@@01@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180037DE4 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800399F4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x180039A18 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Delete@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x1805A52A0 (-Delete@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 *     ?LogDeletedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x1805A54E4 (-LogDeletedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 */

__int64 __fastcall WorkspaceData::DeleteIcon(WorkspaceData *this, const struct IconGridItem *a2)
{
  unsigned __int64 v2; // rbx
  int PtrAt; // eax
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 v9; // rcx
  DesktopIconLayoutTelemetry *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( *((_QWORD *)this + 11) )
  {
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 10, v2, &v14);
      v6 = PtrAt;
      if ( PtrAt < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34E,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)(unsigned int)PtrAt);
        return v6;
      }
      if ( IconGridItem::HasSameIdentifiers(
             *(const WCHAR **)(v14 + 32),
             *(_DWORD *)(v14 + 40),
             *((const WCHAR **)a2 + 2),
             *((_DWORD *)a2 + 6)) )
      {
        break;
      }
      if ( ++v2 >= *((_QWORD *)this + 11) )
        return 0LL;
    }
    if ( DesktopIconLayoutTelemetry::IsEnabled(v7) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v9,
        _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogDeletedIcon_(v10, a2);
    }
    v11 = SimpleList<IconGridItemWorker>::Delete((__int64 *)this + 10, v2);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x353,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
  }
  return 0LL;
}
