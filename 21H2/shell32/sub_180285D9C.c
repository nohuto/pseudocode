/*
 * XREFs of sub_180285D9C @ 0x180285D9C
 * Callers:
 *     sub_1802889F0 @ 0x1802889F0 (sub_1802889F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027FDF8 @ 0x18027FDF8 (sub_18027FDF8.c)
 *     sub_180285E9C @ 0x180285E9C (sub_180285E9C.c)
 *     sub_180287D54 @ 0x180287D54 (sub_180287D54.c)
 */

__int64 __fastcall sub_180285D9C(__int64 a1, IUnknown *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-18h] BYREF
  int v8; // [rsp+3Ch] [rbp-14h] BYREF
  int v9; // [rsp+40h] [rbp-10h] BYREF
  int v10; // [rsp+44h] [rbp-Ch] BYREF

  v4 = sub_18027FDF8(a2, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 56LL))(v6, &v7);
    if ( v4 >= 0 )
    {
      if ( v7 <= 1 )
      {
        if ( v7 == 1 )
        {
          v4 = sub_180287D54(a2, v6, &v9, &v10, &v8);
          if ( v4 >= 0 )
          {
            if ( v8 )
            {
              if ( v9 == 1 )
              {
                if ( (unsigned int)(v10 - 2) <= 1 )
                  *(_DWORD *)(a1 + 68) = 2;
              }
              else if ( ((v9 - 2) & 0xFFFFFFFD) == 0 )
              {
                *(_DWORD *)(a1 + 68) = 1;
              }
            }
          }
        }
      }
      else
      {
        v4 = sub_180285E9C(a1, v6, v7);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
