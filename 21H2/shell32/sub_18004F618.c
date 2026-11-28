/*
 * XREFs of sub_18004F618 @ 0x18004F618
 * Callers:
 *     sub_18004D640 @ 0x18004D640 (sub_18004D640.c)
 *     sub_180564CC4 @ 0x180564CC4 (sub_180564CC4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004F618(HWND *a1)
{
  HWND *v1; // rbx
  HWND *v2; // rdi
  unsigned int v3; // esi

  v1 = a1 + 5;
  v2 = a1 + 4;
  v3 = (*((__int64 (__fastcall **)(HWND *, HWND *, HWND *))*a1 + 7))(a1, a1 + 4, a1 + 5);
  if ( *v2 != *v1 && !IsChild(*v2, *v1) )
  {
    *v1 = 0LL;
    *v2 = 0LL;
  }
  return v3;
}
