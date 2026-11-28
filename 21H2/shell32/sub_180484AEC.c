/*
 * XREFs of sub_180484AEC @ 0x180484AEC
 * Callers:
 *     sub_1800A5448 @ 0x1800A5448 (sub_1800A5448.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800C6A54 @ 0x1800C6A54 (sub_1800C6A54.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802CA170 @ 0x1802CA170 (sub_1802CA170.c)
 *     sub_180484C40 @ 0x180484C40 (sub_180484C40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180484AEC(__int64 *a1, unsigned int a2, IUnknown *a3, __int64 a4, HKEY a5, __int64 a6)
{
  _DWORD *v10; // rax
  unsigned int v11; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  v10 = sub_1800C51B0(192, 4);
  *a1 = (__int64)v10;
  v11 = 0;
  if ( v10 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    if ( IUnknown_GetSite(a3, &iid, &ppv) >= 0 )
      sub_180484C40(a1, a3);
    sub_1802CA170(a1 + 1, a4);
    sub_1800C6A54((int **)a1, a5, a6);
    sub_18001757C((__int64 *)&ppv);
    if ( *a1 )
      v11 = *(_DWORD *)*a1;
  }
  return a2 >= v11 ? 0x80004005 : 0;
}
