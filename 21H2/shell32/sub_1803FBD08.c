/*
 * XREFs of sub_1803FBD08 @ 0x1803FBD08
 * Callers:
 *     sub_180401CD0 @ 0x180401CD0 (sub_180401CD0.c)
 *     sub_1804049DC @ 0x1804049DC (sub_1804049DC.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FD924 @ 0x1803FD924 (sub_1803FD924.c)
 */

__int64 __fastcall sub_1803FBD08(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  unsigned int v8; // ebx

  v4 = 0LL;
  v5 = sub_180114470(0x18uLL);
  v6 = v5;
  v7 = 0LL;
  if ( v5 )
  {
    sub_1803FD924(v5);
    *v6 = &off_1805E60C8;
    v6[2] = *a2;
    sub_18001C714(v6 + 2);
    v4 = v6;
    v7 = v6;
  }
  if ( v7 )
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 24LL))(a1, v4);
  else
    v8 = -2147024882;
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return v8;
}
