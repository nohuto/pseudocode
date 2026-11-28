/*
 * XREFs of ?SetFlags@CExtractIcon@@UEAAJI@Z @ 0x1800DDA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractIcon::SetFlags(CExtractIcon *this, int a2)
{
  *((_DWORD *)this + 2) = a2;
  return 0LL;
}
