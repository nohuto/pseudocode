/*
 * XREFs of sub_18054A3BC @ 0x18054A3BC
 * Callers:
 *     sub_18054A06C @ 0x18054A06C (sub_18054A06C.c)
 *     sub_18054A140 @ 0x18054A140 (sub_18054A140.c)
 *     sub_18054A214 @ 0x18054A214 (sub_18054A214.c)
 *     sub_18054A2E8 @ 0x18054A2E8 (sub_18054A2E8.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18054A3BC(HMODULE a1, const CHAR *a2, PVOID *a3)
{
  FARPROC ProcAddress; // rax

  ProcAddress = GetProcAddress(a1, a2);
  if ( ProcAddress )
  {
    *a3 = EncodePointer(ProcAddress);
    LOBYTE(ProcAddress) = 1;
  }
  return (char)ProcAddress;
}
