/*
 * XREFs of ??_GCSimpleItemResources@@UAEPAXI@Z @ 0x69AD2EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CSimpleItemResources *__thiscall CSimpleItemResources::`scalar deleting destructor'(
        CSimpleItemResources *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 4);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 3);
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
