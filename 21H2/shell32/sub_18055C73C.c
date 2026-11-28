/*
 * XREFs of sub_18055C73C @ 0x18055C73C
 * Callers:
 *     sub_18055BFFC @ 0x18055BFFC (sub_18055BFFC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18055C73C(LPVOID a1)
{
  if ( dword_1807007A0 != -1 && TlsGetValue(dword_1807007A0) == a1 )
    TlsSetValue(dword_1807007A0, 0LL);
}
