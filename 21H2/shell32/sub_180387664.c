/*
 * XREFs of sub_180387664 @ 0x180387664
 * Callers:
 *     sub_180382FB0 @ 0x180382FB0 (sub_180382FB0.c)
 *     sub_180383080 @ 0x180383080 (sub_180383080.c)
 *     sub_180383240 @ 0x180383240 (sub_180383240.c)
 *     sub_1803833A0 @ 0x1803833A0 (sub_1803833A0.c)
 *     sub_180384350 @ 0x180384350 (sub_180384350.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180386D90 @ 0x180386D90 (sub_180386D90.c)
 *     sub_1803881E8 @ 0x1803881E8 (sub_1803881E8.c)
 */

__int64 __fastcall sub_180387664(__int64 a1, __int64 a2, LPVOID *a3, _QWORD *a4)
{
  int *v7; // rcx
  _QWORD *v8; // rax
  int v9; // edi
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( !a2 )
  {
    if ( (int)sub_180386D90(a1, 4096, 4096, (__int64)a4, (int **)&v11) >= 0 )
    {
      v8 = (_QWORD *)v11;
    }
    else
    {
      v7 = *(int **)(a1 + 96);
      if ( v7 )
        v8 = (_QWORD *)sub_180049680(v7, 0LL);
      else
        v8 = 0LL;
      if ( !v8 )
        return (unsigned int)-2147467259;
    }
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v8)(*v8, &stru_18061F098, a4);
  }
  v9 = sub_1803881E8(a1, a2, 4096, 4096, (__int64)&v11, (__int64)a3, 0LL, 0);
  if ( v9 >= 0 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v11)(v11, &stru_18061F098, a4);
    if ( v9 < 0 )
    {
      if ( a3 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
    }
  }
  return (unsigned int)v9;
}
