/*
 * XREFs of sub_1804A747C @ 0x1804A747C
 * Callers:
 *     sub_1804A7716 @ 0x1804A7716 (sub_1804A7716.c)
 *     sub_1804A9DD7 @ 0x1804A9DD7 (sub_1804A9DD7.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804A747C(HDC *a1)
{
  HDC v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DeleteDC(v1);
  return result;
}
