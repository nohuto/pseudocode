/*
 * XREFs of ??_GCShare@@AAEPAXI@Z @ 0x69C51E99
 * Callers:
 *     ?Release@CShare@@QAEKXZ @ 0x69C52405 (-Release@CShare@@QAEKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_RemoveShareFromHDPA@CMtPtRemote@@CGJPBVCShare@@@Z @ 0x69C52B3B (-_RemoveShareFromHDPA@CMtPtRemote@@CGJPBVCShare@@@Z.c)
 */

HLOCAL *__thiscall CShare::`scalar deleting destructor'(HLOCAL *this, unsigned int a2)
{
  int v3; // eax
  const struct CShare *v5; // [esp+0h] [ebp-14h]

  CMtPtRemote::_RemoveShareFromHDPA(v5);
  LocalFree(this[39]);
  LocalFree(this[40]);
  v3 = Global_WindowsStorage_Untyped_MountPoint();
  --*(_DWORD *)(v3 + 908);
  operator delete(this);
  return this;
}
