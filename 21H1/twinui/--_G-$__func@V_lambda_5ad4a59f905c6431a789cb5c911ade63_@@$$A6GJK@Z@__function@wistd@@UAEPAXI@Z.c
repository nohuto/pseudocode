/*
 * XREFs of ??_G?$__func@V_lambda_5ad4a59f905c6431a789cb5c911ade63_@@$$A6GJK@Z@__function@wistd@@UAEPAXI@Z @ 0x101319D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall wistd::__function::__func<_lambda_5ad4a59f905c6431a789cb5c911ade63_,long __stdcall (unsigned long)>::`scalar deleting destructor'(
        int *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 1);
  *this = (int)&wistd::__function::__base<void __stdcall (void)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
