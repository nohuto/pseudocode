/*
 * XREFs of sub_18004586C @ 0x18004586C
 * Callers:
 *     sub_180045770 @ 0x180045770 (sub_180045770.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_1800459A8 @ 0x1800459A8 (sub_1800459A8.c)
 *     sub_180045A4C @ 0x180045A4C (sub_180045A4C.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004586C(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64), char *a3)
{
  int v5; // ebx
  _QWORD *v6; // r14
  __int64 v7; // rbx
  __int64 v9; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = sub_1800358A8(a3, a1 + 110);
  if ( v5 < 0 )
  {
    v9 = 403LL;
  }
  else
  {
    v6 = a1 + 105;
    v5 = (**a2)(a2, &stru_18061F098, (__int64)(a1 + 105));
    if ( v5 < 0 )
    {
      v9 = 404LL;
    }
    else
    {
      (**(void (__fastcall ***)(_QWORD, const IID *, __int64))*v6)(*v6, &stru_180622598, (__int64)(a1 + 106));
      (**(void (__fastcall ***)(_QWORD, void *, __int64))*v6)(*v6, &unk_18061A220, (__int64)(a1 + 107));
      v5 = sub_180045A4C(a1[108], a1 + 112);
      if ( v5 < 0 )
      {
        v9 = 411LL;
      }
      else
      {
        v7 = sub_1800B8AC0(0x28uLL);
        if ( v7 )
        {
          *(_DWORD *)(v7 + 8) = 1;
          *(_QWORD *)v7 = &off_1805B3E80;
          *(_DWORD *)(v7 + 24) = GetCurrentThreadId();
        }
        else
        {
          v7 = 0LL;
        }
        a1[142] = v7;
        if ( v7 )
        {
          v5 = sub_1800459A8(a1 + 27, a1 + 9, a2);
          if ( v5 >= 0 )
            return 0LL;
          v9 = 414LL;
        }
        else
        {
          v5 = -2147024882;
          v9 = 412LL;
        }
      }
    }
  }
  sub_1800D1940(retaddr, v9, "shell\\shell32\\listviewhost.cpp", (unsigned int)v5);
  return (unsigned int)v5;
}
