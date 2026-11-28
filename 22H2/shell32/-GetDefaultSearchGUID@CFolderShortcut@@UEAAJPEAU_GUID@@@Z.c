/*
 * XREFs of ?GetDefaultSearchGUID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z @ 0x1803EA5E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x1803ECA90 (-_GetFolder2@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetDefaultSearchGUID(CFolderShortcut *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetFolder2(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 21) + 104LL))(
             *((_QWORD *)this + 21),
             a2);
  return result;
}
