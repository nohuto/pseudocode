/*
 * XREFs of ?OnListenedPropertyChanged@CAppControlsModuleInner@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x698B9570
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAppControlsModuleInner::OnListenedPropertyChanged(
        CAppControlsModuleInner *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct DirectUI::PropertyInfo *v7; // eax
  const struct tagSIZE *Size; // ebx
  int v9; // [esp+0h] [ebp-10h]
  const struct DirectUI::PropertyInfo *v10; // [esp+4h] [ebp-Ch]
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  if ( !DirectUI::Value::IsEqual(a5, a6) )
  {
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::DesiredSizeProp();
    if ( DirectUI::PropNotify::IsEqual(v7, v9, v10) )
    {
      Size = DirectUI::Value::GetSize(a6);
      if ( Size->cy != *((_DWORD *)this + 2)
        && IUnknown_QueryService(
             *((IUnknown **)this + 1),
             &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &ppvOut) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, LONG))(*(_DWORD *)ppvOut + 72))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 72),
          ppvOut,
          Size->cy);
        *((_DWORD *)this + 2) = Size->cy;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      }
    }
  }
}
