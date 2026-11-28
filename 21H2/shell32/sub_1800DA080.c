/*
 * XREFs of sub_1800DA080 @ 0x1800DA080
 * Callers:
 *     sub_1800D9A90 @ 0x1800D9A90 (sub_1800D9A90.c)
 *     sub_1801F2890 @ 0x1801F2890 (sub_1801F2890.c)
 *     sub_1801FC12C @ 0x1801FC12C (sub_1801FC12C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800DA1B4 @ 0x1800DA1B4 (sub_1800DA1B4.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 *     sub_1800DA408 @ 0x1800DA408 (sub_1800DA408.c)
 */

__int64 sub_1800DA080()
{
  unsigned int v0; // edi
  LPVOID v1; // rax
  __int64 v2; // rbx

  v0 = 1;
  v1 = sub_1800B8AC0(0x420uLL);
  if ( v1 )
    v2 = sub_1800DA1B4(v1);
  else
    v2 = 0LL;
  if ( v2 )
  {
    if ( !qword_1807055B0 && (unsigned int)sub_1800DA408(v2) )
    {
      ReleaseMutex(*(HANDLE *)(v2 + 1040));
      v0 = 0;
    }
    sub_1800DA280(v2);
  }
  return v0;
}
