/*
 * XREFs of ?_InitContextMenu@CAppListTileElement@@AAEJXZ @ 0x102B58F6
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CAppListTileElement::_InitContextMenu(CAppListTileElement *this)
{
  int v1; // esi
  struct DirectUI::Value *Int; // eax
  DirectUI::Value *v3; // edi
  DirectUI::Value *ValueList; // ebx
  struct IDuiBehavior *v7; // [esp+8h] [ebp-4h] BYREF

  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  v1 = DirectUI::ContextMenuBehavior::Create(&v7);
  if ( v1 >= 0 )
  {
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(1, 0);
    v3 = Int;
    if ( Int )
    {
      ValueList = DirectUI::Value::CreateValueList(Int);
      if ( ValueList )
      {
        v1 = (*(int (__thiscall **)(_DWORD, struct IDuiBehavior *, DirectUI::Value *))(*(_DWORD *)v7 + 12))(
               *(_DWORD *)(*(_DWORD *)v7 + 12),
               v7,
               ValueList);
        if ( v1 >= 0 )
          v1 = DirectUI::Element::AddBehavior(this, v7);
        DirectUI::Value::Release(ValueList);
      }
      else
      {
        v1 = -2147024882;
      }
      DirectUI::Value::Release(v3);
    }
    else
    {
      v1 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return v1;
}
