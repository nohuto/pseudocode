/*
 * XREFs of ?GetPropertyNamespace@@YG?AW4PropertyNamespace@@PAUHSTRING__@@@Z @ 0x69BC94F8
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69BC9120 (-GetCustomProperty@CObservableItem@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@.c)
 *     ?GetCustomProperty@CObservableItemCollection@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69BC9260 (-GetCustomProperty@CObservableItemCollection@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@U.c)
 *     ?GetPropertyValue@CObservableItem@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69BC9570 (-GetPropertyValue@CObservableItem@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ?GetPropertyValue@CObservableItemCollection@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69BC9610 (-GetPropertyValue@CObservableItemCollection@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ?SetCustomPropertyProvider@CObservableItem@@UAGJW4CustomPropertyProviderType@Storage@Internal@Windows@@PAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x69BCBAE0 (-SetCustomPropertyProvider@CObservableItem@@UAGJW4CustomPropertyProviderType@Storage@Internal@Wi.c)
 * Callees:
 *     <none>
 */

int __thiscall GetPropertyNamespace(HSTRING this)
{
  int v1; // ebx
  const unsigned __int16 *StringRawBuffer; // ecx
  unsigned int v3; // edi
  unsigned int v4; // esi
  unsigned int v5; // eax
  int v6; // eax
  const unsigned __int16 *v8; // [esp+Ch] [ebp-4h]

  v1 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(this, 0);
  v8 = StringRawBuffer;
  v3 = wcslen(StringRawBuffer);
  v4 = 0;
  do
  {
    if ( v4 >= 6 )
      break;
    v5 = dword_698285E0[v4];
    if ( v5 <= v3 )
    {
      v6 = CompareStringOrdinal((&off_698285DC)[v4], v5, StringRawBuffer, v5, 1);
      StringRawBuffer = v8;
      if ( v6 == 2 )
        v1 = dword_698285E4[v4];
    }
    v4 += 3;
  }
  while ( !v1 );
  return v1;
}
