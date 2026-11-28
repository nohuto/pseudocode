/*
 * XREFs of ?_NotRunningAsSystem@@YGJXZ @ 0x6996BDFD
 * Callers:
 *     ?_CreateSharedHandleACL@@YGJHKPAPAX@Z @ 0x69922EA3 (-_CreateSharedHandleACL@@YGJHKPAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall _NotRunningAsSystem(void *this)
{
  BOOL IsMember; // [esp+0h] [ebp-4h] BYREF

  IsMember = (BOOL)this;
  if ( !CheckTokenMembership(0, `_NotRunningAsSystem'::`2'::s_sidSystem, &IsMember) || IsMember )
    return -2147467259;
  else
    return 0;
}
