/*
 * XREFs of sub_18025CF48 @ 0x18025CF48
 * Callers:
 *     sub_1800D1020 @ 0x1800D1020 (sub_1800D1020.c)
 * Callees:
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802575B0 @ 0x1802575B0 (sub_1802575B0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18025CF48(__int64 a1, _DWORD *a2)
{
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  int v9; // edx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h]
  void (__fastcall ***v13)(__int64, void *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  __int64 *v14; // [rsp+48h] [rbp-28h] BYREF
  int v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  *a2 = 0;
  v16 = 0LL;
  v12 = 0LL;
  sub_180059270(&hstringHeader, L"Windows.Internal.System.UserProfile.UserProfileEngagementManager", 0x41u, 0x40u);
  ActivationFactory = RoGetActivationFactory(v12, &unk_180628988, &v16);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v14 = 0LL;
    v5 = *v16;
    v14 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v5 + 56))(v16, &v14);
    v4 = v6;
    if ( v6 < 0 )
    {
      sub_1800D1940((int)retaddr, 1774, (int)"shell\\shell32\\lowdisk.cpp", v6);
LABEL_14:
      sub_18006AA60((__int64 *)&v14);
      goto LABEL_15;
    }
    v13 = 0LL;
    v7 = *v14;
    v13 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v7 + 56))(v14, 2LL, &v13);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = sub_1802575B0(v13);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64, void *, __int64 *), int *))(*v13)[8])(v13, &v15);
        v4 = v8;
        if ( v8 >= 0 )
        {
          *a2 = v15 == 0;
          v4 = 0;
          goto LABEL_13;
        }
        v9 = 1781;
      }
      else
      {
        v9 = 1778;
      }
    }
    else
    {
      v9 = 1777;
    }
    sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\lowdisk.cpp", v8);
LABEL_13:
    sub_18006AA60((__int64 *)&v13);
    goto LABEL_14;
  }
  sub_1800D1940((int)retaddr, 1772, (int)"shell\\shell32\\lowdisk.cpp", ActivationFactory);
LABEL_15:
  sub_18006AA60((__int64 *)&v16);
  return v4;
}
