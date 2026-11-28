/*
 * XREFs of ?OnListenedPropertyChanged@CControlPanelCategoryModuleInner@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x69BF0D50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 */

void __thiscall CControlPanelCategoryModuleInner::OnListenedPropertyChanged(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct DirectUI::PropertyInfo *v7; // eax
  const struct tagSIZE *Size; // esi
  HANDLE ProcessHeap; // eax
  struct DirectUI::Event *v10; // eax
  SIZE_T v11; // [esp-4h] [ebp-8h]
  int v12; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]

  if ( this[21] == a2 )
  {
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ExtentProp();
    if ( DirectUI::PropNotify::IsEqual(a4, (int)a3, v7, v12, savedregs) )
    {
      Size = DirectUI::Value::GetSize(a5);
      if ( Size->cx != DirectUI::Value::GetSize(a6)->cx )
      {
        LODWORD(v11) = 20;
        ProcessHeap = GetProcessHeap();
        v10 = (struct DirectUI::Event *)HeapAlloc(ProcessHeap, 8u, v11);
        if ( v10 )
          *((_DWORD *)v10 + 1) = 0;
        *(_DWORD *)v10 = this - 42;
        *((_DWORD *)v10 + 1) = AddElementsUID;
        DirectUI::Element::_PostEvent((DirectUI::Element *)(this - 42), v10, 33784);
      }
    }
  }
}
