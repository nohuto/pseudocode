/*
 * XREFs of SHELL32_CDrivesDropTarget_Create_0 @ 0x1802D78F4
 * Callers:
 *     SHELL32_CDrivesDropTarget_Create @ 0x1802CBD60 (SHELL32_CDrivesDropTarget_Create.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18047C84C @ 0x18047C84C (sub_18047C84C.c)
 */

__int64 __fastcall SHELL32_CDrivesDropTarget_Create_0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = sub_1800B8AC0(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    v6[5] = 0LL;
    *((_DWORD *)v6 + 6) = 1;
    v6[4] = a1;
    *v6 = off_1805CA4F8;
    v6[1] = off_1805CA530;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_18047C84C(v7, a2);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v7)(v7, &stru_180620DF0, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
