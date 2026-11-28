/*
 * XREFs of ?SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z @ 0x1803EC520
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x1803ECBAC (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetRelativePath(CFolderShortcut *this, const char *a2, unsigned int a3)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD))(**((_QWORD **)this + 21) + 144LL))(
             *((_QWORD *)this + 21),
             a2,
             a3);
  return result;
}
