/*
 * XREFs of sub_18002ED8C @ 0x18002ED8C
 * Callers:
 *     sub_18002ED04 @ 0x18002ED04 (sub_18002ED04.c)
 *     SHELL32_GetThumbnailAdornerFromFactory @ 0x1802CC170 (SHELL32_GetThumbnailAdornerFromFactory.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18001CB40 @ 0x18001CB40 (sub_18001CB40.c)
 *     sub_180034DA8 @ 0x180034DA8 (sub_180034DA8.c)
 *     sub_1800351D0 @ 0x1800351D0 (sub_1800351D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002ED8C(__int64 a1, unsigned __int8 a2, _QWORD *a3)
{
  unsigned int v4; // ebp
  __int64 v6; // rcx
  int v7; // ebx
  int v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v10 = 0LL;
  v7 = sub_180034DA8(dword_180700774, &v9, &unk_180620FF0, &v10);
  if ( v7 == 1 )
  {
    v7 = sub_18001CB40(v6, (__int64)&v10);
    if ( v7 < 0 )
      goto LABEL_4;
    if ( v9 )
      sub_1800351D0(dword_180700774, v10);
  }
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v10 + 24LL))(v10, a1, v4, a3);
LABEL_4:
  sub_1800056F0(&v10);
  return (unsigned int)v7;
}
