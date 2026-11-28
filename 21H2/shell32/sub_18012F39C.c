/*
 * XREFs of sub_18012F39C @ 0x18012F39C
 * Callers:
 *     sub_18012FF90 @ 0x18012FF90 (sub_18012FF90.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18012F868 @ 0x18012F868 (sub_18012F868.c)
 *     sub_18012FA7C @ 0x18012FA7C (sub_18012FA7C.c)
 *     sub_18012FF14 @ 0x18012FF14 (sub_18012FF14.c)
 *     sub_180131800 @ 0x180131800 (sub_180131800.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18012F39C(__int64 *a1)
{
  LPVOID v2; // rax
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  _DWORD *v6; // rcx
  __int64 v7; // r9
  LPVOID v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = sub_180114470(0x100uLL);
  v9 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
    goto LABEL_11;
  }
  v4 = sub_18012F868(v2);
  v9 = 0LL;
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
    if ( sub_1800981D0(v6, dword_1806184E8) )
    {
      *a1 = v5;
      v3 = 0;
    }
    else
    {
      v3 = sub_18012FF14(v5 + 8, v7, a1);
      if ( v3 < 0 )
        goto LABEL_9;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_9:
  if ( v5 )
    sub_180131800(v5);
LABEL_11:
  sub_18012FA7C(&v9);
  return (unsigned int)v3;
}
