/*
 * XREFs of ?SetCustomPropertyProvider@CObservableItemCollection@@UAGJW4CustomPropertyProviderType@Storage@Internal@Windows@@PAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x69BCBCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 */

int __stdcall CObservableItemCollection::SetCustomPropertyProvider(int a1, int a2, void *a3)
{
  int v3; // esi
  int *v4; // ecx

  v3 = 0;
  if ( !a2 )
  {
    v4 = (int *)(a1 + 100);
    goto LABEL_6;
  }
  if ( a2 == 1 )
  {
    v4 = (int *)(a1 + 104);
LABEL_6:
    Microsoft::WRL::ComPtr<IContextMenu>::operator=(v4, a3);
    return v3;
  }
  v3 = -2147024809;
  RoOriginateErrorW(-2147024809, 4, L"type");
  return v3;
}
