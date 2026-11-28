/*
 * XREFs of ?AddRef@CShellExperienceViewStateChangedEventArgs@@UAGKXZ @ 0x100A5FF0
 * Callers:
 *     ?AddRef@CShellExperienceViewStateChangedEventArgs@@W3AGKXZ @ 0x10153FF0 (-AddRef@CShellExperienceViewStateChangedEventArgs@@W3AGKXZ.c)
 *     ?AddRef@CShellExperienceViewStateChangedEventArgs@@WBE@AGKXZ @ 0x10154000 (-AddRef@CShellExperienceViewStateChangedEventArgs@@WBE@AGKXZ.c)
 *     ?AddRef@CShellExperienceViewStateChangedEventArgs@@WBI@AGKXZ @ 0x10154010 (-AddRef@CShellExperienceViewStateChangedEventArgs@@WBI@AGKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QAEKXZ @ 0x1019E2BA (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QAEKXZ.c)
 */

signed __int32 __stdcall CShellExperienceViewStateChangedEventArgs::AddRef(
        CShellExperienceViewStateChangedEventArgs *this)
{
  signed __int32 i; // ecx
  signed __int32 v2; // esi
  signed __int32 v3; // eax

  for ( i = *((_DWORD *)this + 8); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v2 = i + 1;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 8, i + 1, i);
    if ( v3 == i )
      return v2;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * i + 12));
}
