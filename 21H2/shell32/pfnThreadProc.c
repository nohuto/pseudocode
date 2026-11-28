/*
 * XREFs of pfnThreadProc @ 0x180038E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180039080 @ 0x180039080 (sub_180039080.c)
 *     sub_180039994 @ 0x180039994 (sub_180039994.c)
 *     sub_180039AB8 @ 0x180039AB8 (sub_180039AB8.c)
 *     sub_180039B88 @ 0x180039B88 (sub_180039B88.c)
 *     sub_1800512CC @ 0x1800512CC (sub_1800512CC.c)
 *     sub_180064904 @ 0x180064904 (sub_180064904.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_1802A098C @ 0x1802A098C (sub_1802A098C.c)
 *     sub_1803BEBC4 @ 0x1803BEBC4 (sub_1803BEBC4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall pfnThreadProc(LPVOID a1)
{
  HRESULT v2; // r14d
  LPVOID v3; // rsi
  unsigned int v4; // edi
  unsigned int *v5; // rbx
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  LPVOID v9; // rcx
  __int64 v11; // [rsp+38h] [rbp-29h] BYREF
  int v12; // [rsp+44h] [rbp-1Dh]
  _QWORD v13[3]; // [rsp+48h] [rbp-19h] BYREF
  __int16 v14; // [rsp+60h] [rbp-1h]
  LPVOID lpMem; // [rsp+68h] [rbp+7h]
  DWORD dwRegister; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+78h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &unk_18064B560);
  lpMem = a1;
  v2 = CoRegisterClassObject(
         &stru_18062EE48,
         (LPUNKNOWN)(((unsigned __int64)a1 + 16) & -(__int64)(a1 != 0LL)),
         5u,
         1u,
         &dwRegister);
  v3 = a1;
  v4 = 0;
  v5 = (unsigned int *)&unk_1806306C0;
  do
  {
    sub_180039B88(v3, v5[1], *v5, v5[2]);
    ++v4;
    v5 += 3;
  }
  while ( v4 < 5 );
  v13[0] = retaddr;
  v13[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp";
  v13[2] = "Cloud Files Progress Initialization";
  v14 = 5872;
  LOBYTE(v6) = 1;
  sub_1800512CC(&unk_180704178, v6);
  sub_180087AB0(&v11);
  v7 = sub_180064904(lpMem);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800D1940(
      retaddr,
      5874LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (unsigned int)v7);
    sub_180202C24(v8, &v11, 6067484LL, v13);
  }
  if ( v11 )
    *(_DWORD *)(v11 + 16) = v12;
  v17 = 0LL;
  sub_180039AB8();
  sub_180039994(1LL);
  sub_180039080(lpMem);
  sub_180039994(0LL);
  sub_1803BEBC4();
  if ( v2 >= 0 )
    CoRevokeClassObject(dwRegister);
  v9 = lpMem;
  if ( lpMem )
    sub_1802A098C(lpMem);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v9, &unk_18064A630);
  sub_18001757C(&v17);
  return 0LL;
}
