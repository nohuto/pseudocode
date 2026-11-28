/*
 * XREFs of sub_180422474 @ 0x180422474
 * Callers:
 *     sub_180422A80 @ 0x180422A80 (sub_180422A80.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042264C @ 0x18042264C (sub_18042264C.c)
 *     sub_180423340 @ 0x180423340 (sub_180423340.c)
 */

__int64 __fastcall sub_180422474(__int64 *a1)
{
  LPVOID v2; // rax
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rdi
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx
  __int64 v8; // rcx

  *a1 = 0LL;
  v2 = sub_180114470(0x28uLL);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = sub_18042264C(v2);
  *a1 = 0LL;
  v5 = v4;
  if ( sub_1800981D0(&iid, &iid) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v3 = 0;
  }
  else
  {
    if ( sub_1800981D0(v6, &stru_18066A940) )
    {
      *a1 = v5;
      v8 = v5;
      v3 = 0;
    }
    else
    {
      if ( sub_1800981D0(v7, &stru_18061F450) )
      {
        v8 = v5 + 8;
        *a1 = v5 + 8;
        v3 = 0;
      }
      else
      {
        v3 = -2147467262;
        v8 = 0LL;
      }
      if ( v3 < 0 )
        goto LABEL_12;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
LABEL_12:
  if ( v5 )
    sub_180423340(v5);
  return (unsigned int)v3;
}
