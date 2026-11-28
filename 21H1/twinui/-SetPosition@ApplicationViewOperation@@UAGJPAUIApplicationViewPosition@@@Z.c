/*
 * XREFs of ?SetPosition@ApplicationViewOperation@@UAGJPAUIApplicationViewPosition@@@Z @ 0x101B25E0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 */

int __stdcall ApplicationViewOperation::SetPosition(
        ApplicationViewOperation *this,
        struct IApplicationViewPosition *a2)
{
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 9, (int)a2);
  return 0;
}
