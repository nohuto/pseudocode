/*
 * XREFs of sub_1804037B0 @ 0x1804037B0
 * Callers:
 *     sub_18015BF90 @ 0x18015BF90 (sub_18015BF90.c)
 *     sub_18015BFA0 @ 0x18015BFA0 (sub_18015BFA0.c)
 *     sub_18015BFB0 @ 0x18015BFB0 (sub_18015BFB0.c)
 *     sub_18015BFC0 @ 0x18015BFC0 (sub_18015BFC0.c)
 *     sub_18015BFD0 @ 0x18015BFD0 (sub_18015BFD0.c)
 *     sub_18015BFE0 @ 0x18015BFE0 (sub_18015BFE0.c)
 *     sub_18015BFF0 @ 0x18015BFF0 (sub_18015BFF0.c)
 *     sub_18015C000 @ 0x18015C000 (sub_18015C000.c)
 *     sub_18015C010 @ 0x18015C010 (sub_18015C010.c)
 *     sub_18015C020 @ 0x18015C020 (sub_18015C020.c)
 *     sub_18015C030 @ 0x18015C030 (sub_18015C030.c)
 *     sub_18015C040 @ 0x18015C040 (sub_18015C040.c)
 *     sub_18015C050 @ 0x18015C050 (sub_18015C050.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FFB54 @ 0x1803FFB54 (sub_1803FFB54.c)
 */

__int64 __fastcall sub_1804037B0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  __int64 *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // r10
  int v7; // ebx
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( sub_1800981D0(a2, &iid) || sub_1800981D0(v3, &stru_18061F420) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    v7 = sub_1803FFB54(v5, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v7;
}
