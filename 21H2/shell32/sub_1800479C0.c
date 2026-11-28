/*
 * XREFs of sub_1800479C0 @ 0x1800479C0
 * Callers:
 *     sub_180020BF0 @ 0x180020BF0 (sub_180020BF0.c)
 *     sub_1800470F0 @ 0x1800470F0 (sub_1800470F0.c)
 *     sub_180104260 @ 0x180104260 (sub_180104260.c)
 * Callees:
 *     <none>
 */

__int64 sub_1800479C0()
{
  unsigned int v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi

  v0 = 0;
  v1 = OpenEventW(0x100000u, 0, L"Global\\TabletHardwarePresent");
  v2 = v1;
  if ( v1 )
  {
    LOBYTE(v0) = WaitForSingleObject(v1, 0) == 0;
    CloseHandle(v2);
  }
  return v0;
}
