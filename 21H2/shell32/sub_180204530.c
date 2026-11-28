/*
 * XREFs of sub_180204530 @ 0x180204530
 * Callers:
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180204530(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // r9
  __int64 v6; // r8
  CLSID clsid; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  clsid = (CLSID)xmmword_180620FB8;
  v4 = AssocCreate(&clsid, &stru_180620E20, &ppv);
  if ( v4 < 0 )
    goto LABEL_9;
  if ( (*(_BYTE *)(a1 + 184) & 3) == 3 )
  {
    v5 = *(_QWORD *)(a1 + 120);
    v6 = 0LL;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x10003) != 1 )
      goto LABEL_7;
    v5 = 0LL;
    v6 = *(_QWORD *)(a1 + 112);
  }
  v4 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(
         ppv,
         0LL,
         v6,
         v5,
         0LL);
LABEL_7:
  if ( v4 >= 0 )
    v4 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_180620E10, a2);
LABEL_9:
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v4;
}
