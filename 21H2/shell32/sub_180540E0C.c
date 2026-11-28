/*
 * XREFs of sub_180540E0C @ 0x180540E0C
 * Callers:
 *     sub_1803FC810 @ 0x1803FC810 (sub_1803FC810.c)
 *     sub_1803FC918 @ 0x1803FC918 (sub_1803FC918.c)
 *     sub_1803FCA20 @ 0x1803FCA20 (sub_1803FCA20.c)
 *     sub_1803FCCBC @ 0x1803FCCBC (sub_1803FCCBC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180034DA8 @ 0x180034DA8 (sub_180034DA8.c)
 *     sub_1800351D0 @ 0x1800351D0 (sub_1800351D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180540AB0 @ 0x180540AB0 (sub_180540AB0.c)
 */

__int64 __fastcall sub_180540E0C(_QWORD *a1)
{
  int v2; // ebx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v5; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = sub_180034DA8(dword_18070076C, &v4, (__int64)dword_1806743D8, a1);
  if ( v2 == 1 )
  {
    v5 = 0LL;
    sub_18001757C((__int64 *)&v5);
    v2 = sub_180540AB0(&v5);
    if ( v2 >= 0 )
    {
      if ( v4 )
        sub_1800351D0(dword_18070076C, v5);
      v2 = ((__int64 (__fastcall *)(IUnknown *, _DWORD *, _QWORD *))v5->lpVtbl->QueryInterface)(v5, dword_1806743D8, a1);
    }
    sub_18001757C((__int64 *)&v5);
  }
  return (unsigned int)v2;
}
