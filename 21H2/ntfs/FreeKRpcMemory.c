/*
 * XREFs of FreeKRpcMemory @ 0x1C02903B0
 * Callers:
 *     EfsDecryptFek @ 0x1C029018C (EfsDecryptFek.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeKRpcMemory(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
