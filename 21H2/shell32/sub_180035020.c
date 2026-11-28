/*
 * XREFs of sub_180035020 @ 0x180035020
 * Callers:
 *     sub_180034FF0 @ 0x180034FF0 (sub_180034FF0.c)
 * Callees:
 *     sub_1800351D0 @ 0x1800351D0 (sub_1800351D0.c)
 *     sub_180035248 @ 0x180035248 (sub_180035248.c)
 *     sub_180035420 @ 0x180035420 (sub_180035420.c)
 *     sub_1800354F4 @ 0x1800354F4 (sub_1800354F4.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180035020(__int64 a1, const IID *a2, void **a3)
{
  HRESULT v6; // edi
  int v7; // eax
  __int64 v8; // rax
  void *v9; // rbx
  __int64 (__fastcall ***v11)(_QWORD, const IID *, void **); // rcx
  LPVOID lpMem; // [rsp+28h] [rbp-40h]

  *a3 = 0LL;
  v6 = 1;
  if ( dword_180700784 != -1 )
  {
    v7 = sub_180035248(dword_180700784);
    v6 = v7;
    if ( v7 < 0 )
    {
      v6 = 1;
    }
    else
    {
      if ( !v7 )
      {
        *a3 = 0LL;
        v11 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))*((_QWORD *)lpMem + 4);
        if ( v11 )
          v6 = (**v11)(v11, a2, a3);
        else
          v6 = 1;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 2, 0xFFFFFFFF) == 1 )
        sub_18011498C(lpMem);
    }
  }
  if ( v6 == 1 )
  {
    if ( a1 )
    {
      return (unsigned int)-2147221232;
    }
    else
    {
      v8 = sub_1800B8AC0(0x48uLL);
      v9 = (void *)v8;
      if ( v8 )
      {
        *(_DWORD *)(v8 + 60) = 0;
        *(_QWORD *)v8 = off_1805AD3C8;
        *(_QWORD *)(v8 + 8) = off_1805AD3A0;
        *(_DWORD *)(v8 + 16) = 1;
        *(_QWORD *)(v8 + 64) = 0LL;
        *(_QWORD *)(v8 + 40) = 0LL;
        *(_QWORD *)(v8 + 48) = 0LL;
        *(_DWORD *)(v8 + 56) = 0;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        v6 = sub_1800354F4(v9);
        if ( v6 >= 0 )
          v6 = QISearch(v9, &stru_1805AD360, a2, a3);
        sub_180035420(v9);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v6;
}
