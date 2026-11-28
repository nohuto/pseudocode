/*
 * XREFs of sub_1800AFCB0 @ 0x1800AFCB0
 * Callers:
 *     sub_1800501B0 @ 0x1800501B0 (sub_1800501B0.c)
 *     sub_18005CC1C @ 0x18005CC1C (sub_18005CC1C.c)
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_1800AD838 @ 0x1800AD838 (sub_1800AD838.c)
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 *     sub_1800ADD74 @ 0x1800ADD74 (sub_1800ADD74.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1805A6E64 @ 0x1805A6E64 (sub_1805A6E64.c)
 *     sub_1805A6F90 @ 0x1805A6F90 (sub_1805A6F90.c)
 * Callees:
 *     sub_1800AFE50 @ 0x1800AFE50 (sub_1800AFE50.c)
 *     sub_1800B0014 @ 0x1800B0014 (sub_1800B0014.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall sub_1800AFCB0(__int64 a1, void **a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r15
  unsigned __int64 i; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  void **v9; // rax
  void **v10; // r14
  void *v11; // r13
  void *v12; // r12
  _QWORD *v13; // rcx
  unsigned __int64 v14; // rbx
  unsigned __int64 j; // rax
  _QWORD *v16; // r8
  DWORD LastError; // ebx
  LPVOID v20[2]; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-18h]
  unsigned __int64 v23; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+38h]

  v3 = a1;
  v20[1] = a2;
  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  pv = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( (int)sub_1800B0014(&pv, v4) >= 0 )
  {
    for ( i = 0LL; i < v4; ++i )
    {
      if ( i >= v22 || (v6 = *((_QWORD *)pv + i), i >= *(_QWORD *)(v3 + 48)) )
      {
        sub_1800D1940(retaddr, 82LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
        sub_1800D1940(retaddr, 23LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
      }
      else
      {
        v7 = *(_QWORD *)(*(_QWORD *)(v3 + 40) + 8 * i);
        v8 = (v7 + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)(v7 + 24) >> 64);
        *(_QWORD *)(v6 + 16) = *(_QWORD *)v8;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)(v8 + 8);
        *(_DWORD *)(v6 + 32) = *(_DWORD *)(v8 + 0x10);
        if ( i == v4 - 1 )
        {
          v9 = (void **)sub_1800AFE50(v20, &pv);
          v10 = v9;
          if ( a2 != v9 )
          {
            v11 = *v9;
            v12 = *a2;
            if ( *a2 )
            {
              LastError = GetLastError();
              CoTaskMemFree(v12);
              SetLastError(LastError);
              v3 = a1;
            }
            *a2 = v11;
            *v10 = 0LL;
          }
          if ( v20[0] )
            CoTaskMemFree(v20[0]);
        }
      }
    }
  }
  v13 = pv;
  if ( pv )
  {
    v14 = 0LL;
    for ( j = v23; v14 < j; ++v14 )
    {
      v16 = (_QWORD *)v13[v14];
      if ( v16 )
      {
        *v16 = off_1805D53B8;
        sub_18011498C(v16);
        j = v23;
        v13 = pv;
      }
    }
    CoTaskMemFree(v13);
  }
  return a2;
}
