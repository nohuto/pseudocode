/*
 * XREFs of ?SetTrackedInputTypeForApplication@InputTracker@@EAGXPAUIApplicationView@@W4InputTrackerType@@@Z @ 0x10389840
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 */

int __stdcall InputTracker::SetTrackedInputTypeForApplication(int a1, int a2, int a3)
{
  int result; // eax

  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)(a1 + 20), a2);
  result = a3;
  *(_DWORD *)(a1 + 12) = a3;
  return result;
}
