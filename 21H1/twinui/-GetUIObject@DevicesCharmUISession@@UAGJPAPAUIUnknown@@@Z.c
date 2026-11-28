/*
 * XREFs of ?GetUIObject@DevicesCharmUISession@@UAGJPAPAUIUnknown@@@Z @ 0x1036EF40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 */

int __stdcall DevicesCharmUISession::GetUIObject(CFileExtensionVector **this, struct IUnknown **a2)
{
  struct IUnknown *v2; // eax

  *a2 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(this + 10);
  v2 = (struct IUnknown *)this[10];
  *a2 = v2;
  return v2 != 0 ? 0 : -2147418113;
}
