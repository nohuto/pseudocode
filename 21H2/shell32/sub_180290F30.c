/*
 * XREFs of sub_180290F30 @ 0x180290F30
 * Callers:
 *     sub_18029528C @ 0x18029528C (sub_18029528C.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180293D60 @ 0x180293D60 (sub_180293D60.c)
 */

__int64 __fastcall sub_180290F30(_QWORD *a1)
{
  unsigned int v1; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  __int64 v5; // rcx
  _DWORD *v6; // rcx

  v1 = 0;
  *a1 = 0LL;
  v3 = sub_180114470(0x10uLL);
  v4 = v3;
  if ( v3 )
  {
    v5 = qword_180701B38;
    v3[3] = 1;
    *(_QWORD *)v3 = &off_1805D9128;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *(_QWORD *)v4 = &off_1805C9E70;
    *a1 = 0LL;
    if ( sub_1800981D0(&stru_180628DE0, &iid) || sub_1800981D0(v6, v6) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v1 = -2147467262;
    }
    sub_180293D60(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
