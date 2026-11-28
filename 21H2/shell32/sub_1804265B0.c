/*
 * XREFs of sub_1804265B0 @ 0x1804265B0
 * Callers:
 *     sub_18015CD50 @ 0x18015CD50 (sub_18015CD50.c)
 *     sub_18015CD60 @ 0x18015CD60 (sub_18015CD60.c)
 *     sub_18015CD70 @ 0x18015CD70 (sub_18015CD70.c)
 *     sub_18015CD80 @ 0x18015CD80 (sub_18015CD80.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042528C @ 0x18042528C (sub_18042528C.c)
 */

__int64 __fastcall sub_1804265B0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  _DWORD *v10; // r10

  *a3 = 0LL;
  if ( sub_1800981D0(a2, &iid) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( sub_1800981D0(v3, dword_18066B0A8) || sub_1800981D0(v6, dword_18066B0C8) )
  {
    *v7 = v8;
    v9 = 0;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  v9 = sub_18042528C(v8 + 8, v10);
  if ( v9 >= 0 )
    goto LABEL_6;
  return (unsigned int)v9;
}
