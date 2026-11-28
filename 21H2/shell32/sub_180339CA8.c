/*
 * XREFs of sub_180339CA8 @ 0x180339CA8
 * Callers:
 *     sub_1803283AC @ 0x1803283AC (sub_1803283AC.c)
 *     sub_18032C924 @ 0x18032C924 (sub_18032C924.c)
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 * Callees:
 *     <none>
 */

HTHEME __fastcall sub_180339CA8(__int64 a1)
{
  void *v2; // rcx
  HTHEME result; // rax

  v2 = *(void **)(a1 + 1464);
  if ( v2 )
  {
    CloseThemeData(v2);
    *(_QWORD *)(a1 + 1464) = 0LL;
  }
  result = OpenThemeData(*(HWND *)(a1 + 24), L"CHARTVIEW");
  *(_QWORD *)(a1 + 1464) = result;
  return result;
}
