/*
 * XREFs of IpFlcDeleteSubInterface @ 0x1C014FC80
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0033614 (IppDereferenceSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C01521F0 (IppDeleteSubInterface.c)
 */

__int64 __fastcall IpFlcDeleteSubInterface(_QWORD *a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)a1[1];
  v1[6] = *a1;
  IppDeleteSubInterface(v1);
  IppDereferenceSubInterface(v1);
  return 259LL;
}
