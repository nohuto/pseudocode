/*
 * XREFs of ?Release@CShellExperienceManagerFactory@@UAGKXZ @ 0x100A7680
 * Callers:
 *     ?Release@CShellExperienceManagerFactory@@W3AGKXZ @ 0x1015AFD0 (-Release@CShellExperienceManagerFactory@@W3AGKXZ.c)
 *     ?Release@CShellExperienceManagerFactory@@WBI@AGKXZ @ 0x1015AFE0 (-Release@CShellExperienceManagerFactory@@WBI@AGKXZ.c)
 *     ?Release@CShellExperienceManagerFactory@@WBM@AGKXZ @ 0x1015AFF0 (-Release@CShellExperienceManagerFactory@@WBM@AGKXZ.c)
 *     ?Release@CShellExperienceManagerFactory@@WDI@AGKXZ @ 0x1015B000 (-Release@CShellExperienceManagerFactory@@WDI@AGKXZ.c)
 *     ?Release@CShellExperienceManagerFactory@@WDM@AGKXZ @ 0x1015B010 (-Release@CShellExperienceManagerFactory@@WDM@AGKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall CShellExperienceManagerFactory::Release(CShellExperienceManagerFactory *this)
{
  signed __int32 i; // ecx
  unsigned int v2; // ebx
  signed __int32 v3; // eax
  Microsoft::WRL::Details *v5; // [esp+0h] [ebp-Ch]
  volatile int *v6; // [esp+4h] [ebp-8h]

  for ( i = *((_DWORD *)this + 17); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 2147483646;
    v2 = i - 1;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 17, i - 1, i);
    if ( v3 == i )
      goto LABEL_8;
  }
  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v5, v6);
LABEL_8:
  if ( !v2 )
  {
    if ( this )
      (*(void (__thiscall **)(char *, int))(*((_DWORD *)this + 6) + 32))((char *)this + 24, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
