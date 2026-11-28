/*
 * XREFs of sub_18033A238 @ 0x18033A238
 * Callers:
 *     sub_1803283AC @ 0x1803283AC (sub_1803283AC.c)
 *     sub_18032C924 @ 0x18032C924 (sub_18032C924.c)
 *     sub_18032F100 @ 0x18032F100 (sub_18032F100.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18033A238(__int64 a1)
{
  void *v2; // rcx
  HTHEME v3; // rax
  bool result; // al

  v2 = *(void **)(a1 + 1472);
  if ( v2 )
  {
    CloseThemeData(v2);
    *(_QWORD *)(a1 + 1472) = 0LL;
  }
  v3 = OpenThemeData(*(HWND *)(a1 + 1456), L"PROGRESS");
  *(_QWORD *)(a1 + 1472) = v3;
  result = v3 != 0LL;
  *(_BYTE *)(a1 + 1480) = result;
  return result;
}
