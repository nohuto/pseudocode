/*
 * XREFs of sub_18041877C @ 0x18041877C
 * Callers:
 *     sub_180418A20 @ 0x180418A20 (sub_180418A20.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804188A8 @ 0x1804188A8 (sub_1804188A8.c)
 *     sub_1804189A8 @ 0x1804189A8 (sub_1804189A8.c)
 *     sub_180418F20 @ 0x180418F20 (sub_180418F20.c)
 */

__int64 __fastcall sub_18041877C(__int64 *a1)
{
  LPVOID v2; // rax
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx

  *a1 = 0LL;
  v2 = sub_180114470(0x98uLL);
  if ( v2 )
  {
    v4 = sub_1804188A8(v2);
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
      v3 = sub_1804189A8(v5, v6, a1);
      if ( v3 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
    if ( v5 )
      sub_180418F20(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
