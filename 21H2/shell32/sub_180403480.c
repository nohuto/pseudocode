/*
 * XREFs of sub_180403480 @ 0x180403480
 * Callers:
 *     sub_18015BE50 @ 0x18015BE50 (sub_18015BE50.c)
 *     sub_18015BE60 @ 0x18015BE60 (sub_18015BE60.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FFBC8 @ 0x1803FFBC8 (sub_1803FFBC8.c)
 */

__int64 __fastcall sub_180403480(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v7 = sub_1803FFBC8(v5, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v7;
}
