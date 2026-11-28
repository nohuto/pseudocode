/*
 * XREFs of ?Release@CShellExperienceDispatcher@@UAGKXZ @ 0x100A5BF0
 * Callers:
 *     ?Release@CShellExperienceDispatcher@@W3AGKXZ @ 0x10154400 (-Release@CShellExperienceDispatcher@@W3AGKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WBE@AGKXZ @ 0x10154410 (-Release@CShellExperienceDispatcher@@WBE@AGKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WBI@AGKXZ @ 0x10154420 (-Release@CShellExperienceDispatcher@@WBI@AGKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WCM@AGKXZ @ 0x10154430 (-Release@CShellExperienceDispatcher@@WCM@AGKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WDA@AGKXZ @ 0x10154440 (-Release@CShellExperienceDispatcher@@WDA@AGKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WEM@AGKXZ @ 0x10154450 (-Release@CShellExperienceDispatcher@@WEM@AGKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WFA@AGKXZ @ 0x10154460 (-Release@CShellExperienceDispatcher@@WFA@AGKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WFE@AGKXZ @ 0x10154470 (-Release@CShellExperienceDispatcher@@WFE@AGKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WFI@AGKXZ @ 0x10154480 (-Release@CShellExperienceDispatcher@@WFI@AGKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WFM@AGKXZ @ 0x10154490 (-Release@CShellExperienceDispatcher@@WFM@AGKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WGA@AGKXZ @ 0x101544A0 (-Release@CShellExperienceDispatcher@@WGA@AGKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall CShellExperienceDispatcher::Release(CShellExperienceDispatcher *this)
{
  signed __int32 i; // ecx
  unsigned int v2; // ebx
  signed __int32 v3; // eax
  Microsoft::WRL::Details *v5; // [esp+0h] [ebp-Ch]
  volatile int *v6; // [esp+4h] [ebp-8h]

  for ( i = *((_DWORD *)this + 26); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 2147483646;
    v2 = i - 1;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 26, i - 1, i);
    if ( v3 == i )
      goto LABEL_8;
  }
  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v5, v6);
LABEL_8:
  if ( !v2 )
  {
    if ( this )
      (*(void (__thiscall **)(char *, int))(*((_DWORD *)this + 11) + 32))((char *)this + 44, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
