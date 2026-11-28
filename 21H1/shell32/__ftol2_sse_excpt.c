/*
 * XREFs of __ftol2_sse_excpt @ 0x699A83DC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __usercall _ftol2_sse_excpt@<eax>(double a1@<st0>)
{
  char v2; // [esp+0h] [ebp-4h]

  if ( *((_DWORD *)&__type_info_root_node.HeaderX64 + 3) && (v2 & 0x7F) == 0x7F )
    return _ftol2_pentium4(a1);
  else
    return _ftol2(a1);
}
