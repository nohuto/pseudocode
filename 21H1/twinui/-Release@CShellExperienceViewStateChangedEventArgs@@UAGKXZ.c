/*
 * XREFs of ?Release@CShellExperienceViewStateChangedEventArgs@@UAGKXZ @ 0x100A59A0
 * Callers:
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@W3AGKXZ @ 0x101544B0 (-Release@CShellExperienceViewStateChangedEventArgs@@W3AGKXZ.c)
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@WBE@AGKXZ @ 0x101544C0 (-Release@CShellExperienceViewStateChangedEventArgs@@WBE@AGKXZ.c)
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@WBI@AGKXZ @ 0x101544D0 (-Release@CShellExperienceViewStateChangedEventArgs@@WBI@AGKXZ.c)
 * Callees:
 *     ??_GCShellExperienceViewStateChangedEventArgs@@UAEPAXI@Z @ 0x100A5A40 (--_GCShellExperienceViewStateChangedEventArgs@@UAEPAXI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall CShellExperienceViewStateChangedEventArgs::Release(
        CShellExperienceViewStateChangedEventArgs *this)
{
  signed __int32 i; // ecx
  unsigned int v2; // edi
  signed __int32 v3; // eax
  void *(__thiscall *v4)(CShellExperienceViewStateChangedEventArgs *__hidden, unsigned int); // ebx
  Microsoft::WRL::Details *v6; // [esp+0h] [ebp-Ch]
  volatile int *v7; // [esp+4h] [ebp-8h]

  for ( i = *((_DWORD *)this + 8); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 2147483646;
    v2 = i - 1;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 8, i - 1, i);
    if ( v3 == i )
      goto LABEL_8;
  }
  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v6, v7);
LABEL_8:
  if ( !v2 )
  {
    if ( this )
    {
      v4 = *(void *(__thiscall **)(CShellExperienceViewStateChangedEventArgs *__hidden, unsigned int))(*(_DWORD *)this + 24);
      if ( v4 == CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor' )
        CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor'(this, 1u);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
