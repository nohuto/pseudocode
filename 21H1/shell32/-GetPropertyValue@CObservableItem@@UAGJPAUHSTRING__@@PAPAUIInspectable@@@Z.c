/*
 * XREFs of ?GetPropertyValue@CObservableItem@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69BC9570
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPropertyNamespace@@YG?AW4PropertyNamespace@@PAUHSTRING__@@@Z @ 0x69BC94F8 (-GetPropertyNamespace@@YG-AW4PropertyNamespace@@PAUHSTRING__@@@Z.c)
 *     ?_GetSystemPropertyHelper@CObservableItem@@AAEJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69BCD532 (-_GetSystemPropertyHelper@CObservableItem@@AAEJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 */

int __stdcall CObservableItem::GetPropertyValue(CObservableItem *this, HSTRING string, struct IInspectable **a3)
{
  int PropertyNamespace; // eax
  int v4; // esi
  int v5; // ecx
  int v6; // eax
  int v7; // esi
  const WCHAR *StringRawBuffer; // eax
  int v9; // eax
  int *v11; // [esp-4h] [ebp-10h]

  *a3 = 0;
  PropertyNamespace = GetPropertyNamespace(string);
  v11 = (int *)*((_DWORD *)this + 13);
  v4 = *v11;
  v5 = *(_DWORD *)(*v11 + 28);
  if ( PropertyNamespace == 2 )
  {
    v9 = (*(int (__thiscall **)(int, int *))(v4 + 28))(v5, v11);
    return v9 != 1 ? v9 : 0;
  }
  v6 = (*(int (__thiscall **)(int, int *))(v4 + 28))(v5, v11);
  v7 = v6;
  if ( v6 != 1 )
  {
    if ( v6 < 0 )
      return v7;
    return CObservableItem::_GetSystemPropertyHelper((CObservableItem *)((char *)this - 24), string, a3);
  }
  v7 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  if ( *((_DWORD *)this + 19) || CompareStringOrdinal(StringRawBuffer, -1, L"System_ItemsGroup", -1, 1) == 2 )
    return CObservableItem::_GetSystemPropertyHelper((CObservableItem *)((char *)this - 24), string, a3);
  return v7;
}
