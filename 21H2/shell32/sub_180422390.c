/*
 * XREFs of sub_180422390 @ 0x180422390
 * Callers:
 *     sub_1804229F0 @ 0x1804229F0 (sub_1804229F0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180293D60 @ 0x180293D60 (sub_180293D60.c)
 */

__int64 __fastcall sub_180422390(_QWORD *a1)
{
  unsigned int v1; // edi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  _DWORD *v6; // rcx

  v1 = 0;
  *a1 = 0LL;
  v3 = sub_180114470(0x18uLL);
  v4 = v3;
  if ( v3 )
  {
    v5 = qword_180701B38;
    *((_DWORD *)v3 + 3) = 1;
    *v3 = &off_1805E8E88;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *v4 = &off_1805E8DE0;
    v4[2] = 0LL;
    *a1 = 0LL;
    if ( sub_1800981D0(&iid, &iid) || sub_1800981D0(v6, &stru_18066A940) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    }
    else
    {
      v1 = -2147467262;
    }
    sub_180293D60((__int64)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
