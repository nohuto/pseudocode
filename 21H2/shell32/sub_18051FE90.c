/*
 * XREFs of sub_18051FE90 @ 0x18051FE90
 * Callers:
 *     sub_180520538 @ 0x180520538 (sub_180520538.c)
 *     sub_1805218E0 @ 0x1805218E0 (sub_1805218E0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180107FA0 @ 0x180107FA0 (sub_180107FA0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027A250 @ 0x18027A250 (sub_18027A250.c)
 *     sub_18052008C @ 0x18052008C (sub_18052008C.c)
 *     sub_180520134 @ 0x180520134 (sub_180520134.c)
 *     sub_180520198 @ 0x180520198 (sub_180520198.c)
 *     sub_180520EC8 @ 0x180520EC8 (sub_180520EC8.c)
 *     sub_180521B8C @ 0x180521B8C (sub_180521B8C.c)
 */

__int64 __fastcall sub_18051FE90(__int64 a1, __int64 a2, void *a3, unsigned int a4, __int64 a5, __int64 a6)
{
  int v9; // ebx
  __int64 *v10; // r14
  __int64 v11; // rcx

  if ( *(_DWORD *)(a1 + 16) )
  {
    v9 = -2147418113;
  }
  else
  {
    sub_18027A250(a3, 3);
    v9 = sub_180520134(a1);
    if ( v9 >= 0 )
    {
      sub_18052008C(a1, 1LL);
      v9 = sub_180520198(a1, a4);
      if ( v9 >= 0 )
      {
        v10 = (__int64 *)(a1 + 56);
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56), 0LL);
        if ( v9 >= 0 )
        {
          v9 = sub_180107FA0(*v10, 1u, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))a3);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v10 + 64LL))(*v10, 0LL);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 72LL))(
                     *(_QWORD *)(a1 + 48),
                     0LL);
              if ( v9 >= 0 )
              {
                sub_180034C40((__int64 *)(a1 + 56));
                sub_180034C40((__int64 *)(a1 + 48));
                if ( (a4 & 4) == 0 )
                  SendNotificationsForLibraryItem(a4, *(_QWORD *)(a1 + 24));
              }
            }
          }
        }
      }
      sub_18052008C(a1, 0LL);
      if ( v9 >= 0 && (unsigned int)sub_180520EC8(*(_QWORD *)(a1 + 24)) )
      {
        if ( a5 )
          sub_180521B8C(v11, 0LL, *(_QWORD *)(a1 + 24));
        if ( a6 )
          sub_180521B8C(v11, 1LL, *(_QWORD *)(a1 + 24));
      }
    }
  }
  *(_DWORD *)(a1 + 16) = v9 >= 0;
  return (unsigned int)v9;
}
