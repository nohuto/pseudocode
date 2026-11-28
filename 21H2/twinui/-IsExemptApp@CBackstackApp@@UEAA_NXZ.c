/*
 * XREFs of ?IsExemptApp@CBackstackApp@@UEAA_NXZ @ 0x1800A0BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CBackstackApp::IsExemptApp(CBackstackApp *this)
{
  return *((_BYTE *)this + 32);
}
