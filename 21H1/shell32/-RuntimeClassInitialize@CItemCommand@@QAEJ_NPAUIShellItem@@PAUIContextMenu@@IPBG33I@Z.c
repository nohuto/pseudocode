/*
 * XREFs of ?RuntimeClassInitialize@CItemCommand@@QAEJ_NPAUIShellItem@@PAUIContextMenu@@IPBG33I@Z @ 0x69C59324
 * Callers:
 *     ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AA_NAAPAUIShellItem@@AAPAUIContextMenu@@ABIAAY0FA@GAAY0BAE@GAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AAI@Details@WRL@Microsoft@@YGJPAPAUIItemCommand@Storage@Internal@Windows@@AA_NAAPAUIShellItem@@AAPAUIContextMenu@@ABIAAY0FA@GAAY0BAE@GAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AAI@Z @ 0x69C56DA0 (--$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AA_NAAPAUIShellItem@.c)
 * Callees:
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z @ 0x69AD2E58 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z.c)
 *     ?RuntimeClassInitialize@CItemCommandBase@@QAEJPBG00I@Z @ 0x69C5937A (-RuntimeClassInitialize@CItemCommandBase@@QAEJPBG00I@Z.c)
 */

int __thiscall CItemCommand::RuntimeClassInitialize(
        CItemCommand *this,
        bool a2,
        struct IShellItem *a3,
        struct IContextMenu *a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned int a9)
{
  int v10; // edi

  v10 = CItemCommandBase::RuntimeClassInitialize(this, a6, a7, a8, a9);
  if ( v10 >= 0 )
  {
    *((_BYTE *)this + 132) = a2;
    *((_DWORD *)this + 34) = a5;
    Microsoft::WRL::ComPtr<IShellItem>::operator=((int *)this + 36, (int)a3);
    Microsoft::WRL::ComPtr<IContextMenu>::operator=((int *)this + 35, a4);
  }
  return v10;
}
