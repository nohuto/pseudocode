/*
 * XREFs of sub_1800466F4 @ 0x1800466F4
 * Callers:
 *     sub_18004653C @ 0x18004653C (sub_18004653C.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1800466F4(__int64 a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  NTSTATUS result; // eax

  result = 0;
  if ( !*a4 )
    return EtwEventRegister(&ProviderId, (PENABLECALLBACK)sub_18003ED40, a3, a4);
  return result;
}
