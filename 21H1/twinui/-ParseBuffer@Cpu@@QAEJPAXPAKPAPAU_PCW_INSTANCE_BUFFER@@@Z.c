/*
 * XREFs of ?ParseBuffer@Cpu@@QAEJPAXPAKPAPAU_PCW_INSTANCE_BUFFER@@@Z @ 0x1027A7F5
 * Callers:
 *     ?UpdateCpuQuery@Cpu@@QAEJPAN@Z @ 0x1027A97D (-UpdateCpuQuery@Cpu@@QAEJPAN@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Cpu::ParseBuffer(Cpu *this, void *a2, unsigned int *a3, struct _PCW_INSTANCE_BUFFER **a4)
{
  int v4; // edx
  int v5; // ecx

  if ( !a2 )
    return -2147024809;
  if ( !*(_DWORD *)a2 )
    return -2147024809;
  v4 = *(_DWORD *)a2 + *(_DWORD *)(*(_DWORD *)a2 + 4);
  if ( !v4 )
    return -2147024809;
  v5 = *(_DWORD *)(v4 + 4);
  *a4 = (struct _PCW_INSTANCE_BUFFER *)(v4 + v5);
  if ( !(v4 + v5) )
    return -2147024809;
  *a3 = *(_DWORD *)(v4 + 8);
  return 0;
}
