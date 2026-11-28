/*
 * XREFs of sub_18051BF44 @ 0x18051BF44
 * Callers:
 *     sub_18051BD30 @ 0x18051BD30 (sub_18051BD30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029CB64 @ 0x18029CB64 (sub_18029CB64.c)
 *     sub_180519F98 @ 0x180519F98 (sub_180519F98.c)
 *     sub_18051A474 @ 0x18051A474 (sub_18051A474.c)
 *     sub_18051A7E0 @ 0x18051A7E0 (sub_18051A7E0.c)
 *     sub_18051B078 @ 0x18051B078 (sub_18051B078.c)
 *     sub_18051C278 @ 0x18051C278 (sub_18051C278.c)
 *     sub_180521C94 @ 0x180521C94 (sub_180521C94.c)
 *     sub_18052305C @ 0x18052305C (sub_18052305C.c)
 *     sub_180523094 @ 0x180523094 (sub_180523094.c)
 *     sub_180523BA4 @ 0x180523BA4 (sub_180523BA4.c)
 */

__int64 __fastcall sub_18051BF44(__int64 *a1, __int64 a2)
{
  int v2; // r14d
  unsigned int v5; // ebp
  int v6; // eax
  int v7; // r8d
  int v8; // r9d
  _DWORD *v9; // r15
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  int v20; // [rsp+20h] [rbp-268h]
  void *pData; // [rsp+30h] [rbp-258h] BYREF
  char v22[528]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  v5 = -2147023673;
  if ( (*((_BYTE *)a1 + 36) & 1) == 0 || !(unsigned int)sub_18029CB64(a2) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 128))(a1);
    if ( (int)sub_180523BA4(v6, a2, v7, v8, (__int64)&pData) >= 0 )
    {
      v9 = pData;
      v10 = sub_180523094(pData);
      if ( v10 == -2147023673 )
      {
        v2 = 1;
      }
      else if ( v10 == 1 )
      {
        v11 = v9[12];
        v12 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 128))(a1);
        if ( (unsigned int)sub_180521C94(v12, v13, a2, v11) == 1 )
          v2 = 1;
      }
      sub_18052305C();
    }
  }
  if ( !v2 )
  {
    v14 = sub_18051B078(a1, a2);
    v5 = v14;
    if ( v14 == 1 )
    {
      if ( (int)sub_18051A474(hInstance, a2, 0, 0x8781u, v20, v22) >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 128))(a1);
        ShellMessageBoxWrapW(hInstance, v15, v22);
      }
    }
    else if ( v14 >= 0 )
    {
      if ( !(unsigned int)sub_18051C278(a1, 0LL) )
        sub_18051A7E0(a1, a2, 0, 0);
      if ( !(unsigned int)sub_18051C278(a1, 1LL) )
        sub_18051A7E0(a1, a2, 1u, 0);
      if ( *((_DWORD *)a1 + 78) < 0x20u )
        *((_DWORD *)a1 + (unsigned int)(*((_DWORD *)a1 + 78))++ + 14) = sub_180519F98(a2, v16, v17);
      v18 = *a1;
      *((_DWORD *)a1 + 10) = 1;
      (*(void (__fastcall **)(__int64 *))(v18 + 48))(a1);
    }
  }
  return v5;
}
