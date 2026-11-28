/*
 * XREFs of sub_180512A1C @ 0x180512A1C
 * Callers:
 *     sub_1805126F0 @ 0x1805126F0 (sub_1805126F0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180027BC0 @ 0x180027BC0 (sub_180027BC0.c)
 *     sub_18002B340 @ 0x18002B340 (sub_18002B340.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180511D70 @ 0x180511D70 (sub_180511D70.c)
 *     sub_180512DE4 @ 0x180512DE4 (sub_180512DE4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180512A1C(__int64 a1)
{
  int v2; // ebx
  _QWORD *v3; // rax
  char v4; // r12
  unsigned int v5; // r15d
  unsigned int v6; // esi
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // r8
  bool v10; // di
  unsigned int i; // esi
  int *v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rax
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  PCNZWCH lpString2; // [rsp+38h] [rbp-48h] BYREF
  PCNZWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  void *ppv; // [rsp+58h] [rbp-28h] BYREF
  IID v22; // [rsp+60h] [rbp-20h] BYREF

  if ( !*(_QWORD *)(a1 + 16) )
  {
    v3 = sub_180049F60(10);
    *(_QWORD *)(a1 + 16) = v3;
    if ( !v3 )
      return (unsigned int)-2147024882;
    ppv = 0LL;
    v2 = SHGetKnownFolderItem_0(&stru_18061D4A0, KF_FLAG_DEFAULT, 0LL, &riid, &ppv);
    if ( v2 >= 0 )
    {
      v20 = 0LL;
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_180677650,
             &stru_180634A48,
             &v20);
      if ( v2 >= 0 )
      {
        v4 = 0;
        v5 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v6 = v5;
            if ( v4 )
              goto LABEL_41;
            v19 = 0LL;
            v7 = 0LL;
            v16 = 0LL;
            v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 **))(*(_QWORD *)v20 + 24LL))(v20, 1LL, &v19);
            v2 = v8;
            if ( !v8 )
              break;
            if ( v8 != 1 )
              goto LABEL_22;
            v2 = sub_180512DE4(0LL, &v16);
            if ( v2 >= 0 )
            {
              v4 = 1;
LABEL_21:
              v7 = v16;
LABEL_22:
              if ( v2 >= 0 && v7 )
              {
                if ( v4 )
                {
                  v2 = -2147024882;
                  if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 16), 0x7FFFFFFF, v7) != -1 )
                    v2 = 0;
                }
                else
                {
                  v2 = sub_180511D70(v7 + 16, 0LL, (char *)&lpString1);
                  if ( v2 >= 0 )
                  {
                    for ( i = 0; ; ++i )
                    {
                      v12 = *(int **)(a1 + 16);
                      v13 = v12 ? *v12 : 0;
                      if ( i >= v13 )
                        break;
                      v14 = sub_180049680(v12, i);
                      v2 = sub_180511D70(v14 + 16, 0LL, (char *)&lpString2);
                      if ( v2 < 0 )
                        goto LABEL_37;
                      if ( CompareStringW(0x400u, 9u, lpString1, -1, lpString2, -1) == 1 )
                      {
                        CoTaskMemFree((LPVOID)lpString2);
                        v12 = *(int **)(a1 + 16);
                        break;
                      }
                      CoTaskMemFree((LPVOID)lpString2);
                    }
                    v2 = -2147024882;
                    if ( (unsigned int)sub_18003EE20((__int64)v12, i, v7) != -1 )
                      v2 = 0;
LABEL_37:
                    CoTaskMemFree((LPVOID)lpString1);
                  }
                }
              }
            }
LABEL_40:
            sub_180006170((__int64 *)&v19);
            if ( v2 < 0 )
              goto LABEL_41;
          }
          v10 = (int)sub_180027BC0((__int64)v19, &v22, v9) >= 0;
          if ( !(unsigned int)sub_18002B340(v19) )
            goto LABEL_40;
          if ( v10 || v5 < 0x2D )
          {
            v2 = sub_180512DE4(v19, &v16);
            if ( v2 >= 0 )
            {
              ++v5;
              if ( v10 )
                v5 = v6;
              goto LABEL_21;
            }
            goto LABEL_40;
          }
          sub_180006170((__int64 *)&v19);
        }
      }
LABEL_41:
      sub_1800056F0(&v20);
    }
    sub_180006170((__int64 *)&ppv);
    return (unsigned int)v2;
  }
  return 0;
}
