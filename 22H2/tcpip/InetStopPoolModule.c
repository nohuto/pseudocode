/*
 * XREFs of InetStopPoolModule @ 0x1C00F00D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopPoolModule()
{
  _QWORD *v0; // rbx
  __int64 v1; // rdi
  __int64 result; // rax

  v0 = &unk_1C0201A78;
  v1 = 3LL;
  do
  {
    result = FsbDestroyPool(*v0);
    v0 += 2;
    --v1;
  }
  while ( v1 );
  InetStartedModules &= ~2uLL;
  return result;
}
