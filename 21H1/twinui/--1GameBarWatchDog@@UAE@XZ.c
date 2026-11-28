/*
 * XREFs of ??1GameBarWatchDog@@UAE@XZ @ 0x101E06B4
 * Callers:
 *     ??_EGameBarWatchDog@@UAEPAXI@Z @ 0x101E0740 (--_EGameBarWatchDog@@UAEPAXI@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall GameBarWatchDog::~GameBarWatchDog(GameBarWatchDog *this)
{
  bool v2; // zf
  void *v3; // ecx
  void *v4; // ecx

  v2 = *((_DWORD *)this + 8) == 0;
  *(_DWORD *)this = &GameBarWatchDog::`vftable';
  if ( !v2 )
    UnregisterWaitEx(*((HANDLE *)this + 8), (HANDLE)0xFFFFFFFF);
  v3 = (void *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v3) )
    CloseHandle(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 4));
}
