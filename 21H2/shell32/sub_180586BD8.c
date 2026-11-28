/*
 * XREFs of sub_180586BD8 @ 0x180586BD8
 * Callers:
 *     sub_1803B4E04 @ 0x1803B4E04 (sub_1803B4E04.c)
 *     sub_1803B51F4 @ 0x1803B51F4 (sub_1803B51F4.c)
 *     sub_1803B81A0 @ 0x1803B81A0 (sub_1803B81A0.c)
 * Callees:
 *     sub_180047CC0 @ 0x180047CC0 (sub_180047CC0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180586BD8(int a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = sub_180114470(0x38uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 0LL;
    *v4 = &off_1805CFD18;
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = a1;
    v4[3] = 0LL;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_180047CC0((__int64)(v5 + 3), 5uLL);
    if ( v6 >= 0 )
    {
      *a2 = v5;
      (*(void (__fastcall **)(_QWORD *))(*v5 + 8LL))(v5);
    }
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
