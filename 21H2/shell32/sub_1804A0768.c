/*
 * XREFs of sub_1804A0768 @ 0x1804A0768
 * Callers:
 *     sub_1804A0F90 @ 0x1804A0F90 (sub_1804A0F90.c)
 * Callees:
 *     sub_1804A07CC @ 0x1804A07CC (sub_1804A07CC.c)
 *     sub_1804A08AC @ 0x1804A08AC (sub_1804A08AC.c)
 */

LRESULT __fastcall sub_1804A0768(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  LRESULT result; // rax

  if ( a3 == 1025 )
  {
    LODWORD(result) = sub_1804A08AC(a1, a4, (unsigned int)a5);
    return (int)result;
  }
  if ( a3 == 1024 )
  {
    LODWORD(result) = sub_1804A07CC(a1, a4, (unsigned int)a5);
    return (int)result;
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
