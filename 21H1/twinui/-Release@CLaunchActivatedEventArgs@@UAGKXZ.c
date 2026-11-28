/*
 * XREFs of ?Release@CLaunchActivatedEventArgs@@UAGKXZ @ 0x100A6370
 * Callers:
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@W3AGKXZ @ 0x10156090 (-Release@CLaunchActivatedEventArgs@@W3AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@W7AGKXZ @ 0x101560A0 (-Release@CLaunchActivatedEventArgs@@W7AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBA@AGKXZ @ 0x101560B0 (-Release@CLaunchActivatedEventArgs@@WBA@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WFA@AGKXZ @ 0x101560C0 (-Release@CLaunchActivatedEventArgs@@WFA@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WFE@AGKXZ @ 0x101560D0 (-Release@CLaunchActivatedEventArgs@@WFE@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WFI@AGKXZ @ 0x101560E0 (-Release@CLaunchActivatedEventArgs@@WFI@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WII@AGKXZ @ 0x101560F0 (-Release@CLaunchActivatedEventArgs@@WII@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WJI@AGKXZ @ 0x10156100 (-Release@CLaunchActivatedEventArgs@@WJI@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WJM@AGKXZ @ 0x10156110 (-Release@CLaunchActivatedEventArgs@@WJM@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WKA@AGKXZ @ 0x10156120 (-Release@CLaunchActivatedEventArgs@@WKA@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WKE@AGKXZ @ 0x10156130 (-Release@CLaunchActivatedEventArgs@@WKE@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WM@AGKXZ @ 0x10156140 (-Release@CLaunchActivatedEventArgs@@WM@AGKXZ.c)
 * Callees:
 *     ??_GCLaunchActivatedEventArgs@@EAEPAXI@Z @ 0x100A6410 (--_GCLaunchActivatedEventArgs@@EAEPAXI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall CLaunchActivatedEventArgs::Release(CLaunchActivatedEventArgs *this)
{
  signed __int32 i; // ecx
  unsigned int v2; // edi
  signed __int32 v3; // eax
  void *(__thiscall *v4)(CLaunchActivatedEventArgs *__hidden, unsigned int); // ebx
  Microsoft::WRL::Details *v6; // [esp+0h] [ebp-Ch]
  volatile int *v7; // [esp+4h] [ebp-8h]

  for ( i = *((_DWORD *)this + 43); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 2147483646;
    v2 = i - 1;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 43, i - 1, i);
    if ( v3 == i )
      goto LABEL_8;
  }
  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v6, v7);
LABEL_8:
  if ( !v2 )
  {
    if ( this )
    {
      v4 = *(void *(__thiscall **)(CLaunchActivatedEventArgs *__hidden, unsigned int))(*(_DWORD *)this + 36);
      if ( v4 == CLaunchActivatedEventArgs::`scalar deleting destructor' )
        CLaunchActivatedEventArgs::`scalar deleting destructor'(this, 1u);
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
