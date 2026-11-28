/*
 * XREFs of ?SetRelativePath@CFolderShortcut@@UEAAJPEBGK@Z @ 0x1803EC580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x1803ECB60 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetRelativePath(CFolderShortcut *this, const unsigned __int16 *a2, unsigned int a3)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD))(**((_QWORD **)this + 19) + 144LL))(
             *((_QWORD *)this + 19),
             a2,
             a3);
  return result;
}
