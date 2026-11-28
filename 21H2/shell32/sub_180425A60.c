/*
 * XREFs of sub_180425A60 @ 0x180425A60
 * Callers:
 *     sub_18041DAE0 @ 0x18041DAE0 (sub_18041DAE0.c)
 *     sub_18041F390 @ 0x18041F390 (sub_18041F390.c)
 *     sub_180427AB4 @ 0x180427AB4 (sub_180427AB4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180424918 @ 0x180424918 (sub_180424918.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180425A60(__int64 a1, __int64 *a2)
{
  int v4; // edi
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v5 = sub_180424918(&v10);
    v6 = *v5;
    v11 = *v5;
    *v5 = 0LL;
    v7 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v6 )
    {
      memset(v9, 0, 24);
      v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v6 + 24LL))(v6, &unk_180636E48, a1);
      if ( v4 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        *a2 = v6;
        v4 = 0;
      }
      sub_180055200((__int64)v9);
    }
    else
    {
      v4 = -2147024882;
    }
    sub_18001757C(&v11);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
