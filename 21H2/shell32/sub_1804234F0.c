/*
 * XREFs of sub_1804234F0 @ 0x1804234F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_180042AEC @ 0x180042AEC (sub_180042AEC.c)
 *     sub_18006A8E4 @ 0x18006A8E4 (sub_18006A8E4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 *     sub_1801DE18C @ 0x1801DE18C (sub_1801DE18C.c)
 *     sub_18042254C @ 0x18042254C (sub_18042254C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_39 @ 0x1804228B8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_39.c)
 *     sub_1804237F4 @ 0x1804237F4 (sub_1804237F4.c)
 *     sub_18042394C @ 0x18042394C (sub_18042394C.c)
 */

__int64 __fastcall sub_1804234F0(LPUNKNOWN pUnk)
{
  void *v2; // rbx
  HANDLE v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  signed int v8; // edi
  HRESULT v9; // eax
  __int64 v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v12[40]; // [rsp+48h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A0h] [rbp+98h]

  sub_18042254C((__int64)v12, (__int64)"TaskServerStart");
  v12[0] = off_1805E8FB0;
  sub_1804237F4(v12);
  v2 = 0LL;
  v11[0] = 0LL;
  v3 = OpenEventW(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v3 )
  {
    sub_180042AEC(v11, (__int64)v3);
    v8 = 0;
    v2 = (void *)v11[0];
  }
  else
  {
    v8 = sub_1801DE18C(v5, v4, v6, v7);
  }
  if ( v8 < 0 )
  {
    sub_1800D1940((int)retaddr, 157, (int)"shell\\shell32\\createobjecttask.cpp", v8);
LABEL_10:
    sub_180042ACC(v11);
    std::stringbuf::~stringbuf(v12);
    return (unsigned int)v8;
  }
  if ( !v2 )
    sub_1801DDB74((int)retaddr, 2542, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
  v9 = CoRegisterClassObject(&stru_180678278, pUnk, 4u, 1u, (LPDWORD)&pUnk[3]);
  v8 = v9;
  if ( v9 < 0 )
  {
    sub_1800D1940((int)retaddr, 160, (int)"shell\\shell32\\createobjecttask.cpp", v9);
    sub_18006A8E4(v2);
    goto LABEL_10;
  }
  sub_18042394C(v12);
  sub_18006A8E4(v2);
  sub_180042ACC(v11);
  std::stringbuf::~stringbuf(v12);
  return 0LL;
}
