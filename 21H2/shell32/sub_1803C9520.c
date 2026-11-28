/*
 * XREFs of sub_1803C9520 @ 0x1803C9520
 * Callers:
 *     sub_18015A6A0 @ 0x18015A6A0 (sub_18015A6A0.c)
 *     sub_18015A6B0 @ 0x18015A6B0 (sub_18015A6B0.c)
 *     sub_18015A6C0 @ 0x18015A6C0 (sub_18015A6C0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C77FC @ 0x1803C77FC (sub_1803C77FC.c)
 */

__int64 __fastcall sub_1803C9520(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // r10
  int v10; // ebx

  *a3 = 0LL;
  if ( sub_1800981D0(a2, &iid) || sub_1800981D0(v3, &stru_18061F420) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( sub_1800981D0(v6, &xmmword_180661C98) )
  {
    *v7 = v8;
    v10 = 0;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v10;
  }
  v10 = sub_1803C77FC(v8 + 8, v9);
  if ( v10 >= 0 )
    goto LABEL_6;
  return (unsigned int)v10;
}
