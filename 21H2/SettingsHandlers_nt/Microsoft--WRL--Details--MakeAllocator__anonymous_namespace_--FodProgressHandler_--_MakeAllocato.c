/*
 * XREFs of Microsoft::WRL::Details::MakeAllocator__anonymous_namespace_::FodProgressHandler_::_MakeAllocator__anonymous_namespace_::FodProgressHandler_ @ 0x180075C48
 * Callers:
 *     __anonymous_namespace_::FodInstaller::StartFodInstall_::_1_::dtor$4 @ 0x1802335BC (__anonymous_namespace_--FodInstaller--StartFodInstall_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator__anonymous_namespace_::FodProgressHandler_::_MakeAllocator__anonymous_namespace_::FodProgressHandler_(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
