/*
 * XREFs of ?GetActivatedEventArgs@ApplicationIdentityInfo@@UAGJPAPAUIInspectable@@@Z @ 0x101E2D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 */

int __stdcall ApplicationIdentityInfo::GetActivatedEventArgs(CFileExtensionVector **this, struct IInspectable **a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(this + 11);
  *a2 = (struct IInspectable *)this[11];
  return 0;
}
