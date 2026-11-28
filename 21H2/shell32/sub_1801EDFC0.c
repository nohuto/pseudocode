/*
 * XREFs of sub_1801EDFC0 @ 0x1801EDFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800DA1B4 @ 0x1800DA1B4 (sub_1800DA1B4.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 *     sub_1800DA408 @ 0x1800DA408 (sub_1800DA408.c)
 */

__int64 sub_1801EDFC0()
{
  LPVOID v0; // rax
  unsigned int v1; // ebx
  __int64 v2; // rdi

  v0 = sub_1800B8AC0(0x420uLL);
  v1 = 0;
  if ( v0 )
    v2 = sub_1800DA1B4((__int64)v0);
  else
    v2 = 0LL;
  if ( v2 )
  {
    if ( !qword_1807055B0 && (unsigned int)sub_1800DA408(v2) )
    {
      ReleaseMutex(*(HANDLE *)(v2 + 1040));
      v1 = 1;
    }
    sub_1800DA280((volatile signed __int32 *)v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
