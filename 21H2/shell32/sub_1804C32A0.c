/*
 * XREFs of sub_1804C32A0 @ 0x1804C32A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804C2E38 @ 0x1804C2E38 (sub_1804C2E38.c)
 *     sub_1804D071C @ 0x1804D071C (sub_1804D071C.c)
 */

__int64 __fastcall sub_1804C32A0(__int64 a1)
{
  void **v1; // rdi
  unsigned int v2; // ebx
  HWND *v3; // rcx

  v1 = (void **)(a1 + 40);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v3 = *(HWND **)(a1 + 40);
  if ( v3 )
  {
    if ( v3[4] )
    {
      ShowWindow(v3[4], 0);
      v3 = (HWND *)*v1;
    }
    v2 = sub_1804D071C(v3, 1028LL, 0LL, 0LL);
    sub_1804C2E38(v1);
  }
  return v2;
}
