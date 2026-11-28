/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800341A0
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x180033370 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18003362C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18003437C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180034E84 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x18057FEC0 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x18057FFB0 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x180034320 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180034850 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180034A00 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUISizerElement::_GetLogicalContainerSize(DirectUI::Element **this, int *a2)
{
  const struct tagSIZE *Extent; // rdi
  int cx; // edi
  DirectUI::Element *v6; // rcx
  const struct tagSIZE *v8; // rsi
  int v9; // edi
  __int64 v10; // rax
  DirectUI::Element *v11; // rsi
  DirectUI::Element *v12; // rcx
  const struct tagSIZE *v13; // r14
  LONG v14; // eax
  int v15; // [rsp+60h] [rbp+38h] BYREF
  struct DirectUI::Value *v16; // [rsp+68h] [rbp+40h] BYREF
  HWND v17; // [rsp+70h] [rbp+48h] BYREF
  struct DirectUI::Value *v18; // [rsp+78h] [rbp+50h] BYREF

  Extent = DirectUI::Element::GetExtent(this[39], &v16);
  if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
    Extent = (const struct tagSIZE *)((char *)Extent + 4);
  cx = Extent->cx;
  v15 = cx;
  DirectUI::Value::Release(v16);
  v6 = this[40];
  if ( v6 )
  {
    v8 = DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v17);
    if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
      v8 = (const struct tagSIZE *)((char *)v8 + 4);
    v9 = cx - v8->cx;
    v15 = v9;
    DirectUI::Value::Release((DirectUI::Value *)v17);
    v10 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[40] + 280LL))(this[40]);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 80LL))(
           v10,
           CDUISizerElement::Class) )
    {
      v11 = this[40];
      v12 = (DirectUI::Element *)*((_QWORD *)v11 + 38);
      if ( v12 )
      {
        v13 = DirectUI::Element::GetExtent(v12, &v18);
        if ( CDUISizerElement::GetSlidesUpAndDown(v11) )
          v13 = (const struct tagSIZE *)((char *)v13 + 4);
        v14 = v13->cx;
        if ( !v13->cx )
          v14 = *((_DWORD *)v11 + 66);
        v15 = v9 - v14;
        DirectUI::Value::Release(v18);
      }
    }
  }
  DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v17);
  SHPhysicalToLogicalDPI(v17, &v15, 0LL);
  *a2 = v15;
  return 0LL;
}
