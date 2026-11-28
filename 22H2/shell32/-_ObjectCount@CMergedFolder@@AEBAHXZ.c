/*
 * XREFs of ?_ObjectCount@CMergedFolder@@AEBAHXZ @ 0x180386F64
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803862C4 (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_ObjectCount(CMergedFolder *this)
{
  unsigned int *v1; // rdx
  __int64 result; // rax

  v1 = (unsigned int *)*((_QWORD *)this + 17);
  result = 0LL;
  if ( v1 )
    return *v1;
  return result;
}
