/*
 * XREFs of sub_180064904 @ 0x180064904
 * Callers:
 *     pfnThreadProc @ 0x180038E90 (pfnThreadProc.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180064904(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  _QWORD *v5; // r14
  LPVOID v6; // rdi
  __int64 (__fastcall *v7)(LPVOID, const IID *, _QWORD *); // rsi
  __int64 v9; // rdx
  __int64 v10; // r9
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_18061BEE0, 0LL, 1u, &stru_18061F400, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( v2 == -2147024769 )
      goto LABEL_8;
    v9 = 3232LL;
    goto LABEL_16;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1, 0LL, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 3238LL;
LABEL_16:
    v10 = (unsigned int)v2;
    goto LABEL_17;
  }
  v4 = (_QWORD *)sub_180114470(16LL, &unk_180704D38);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    v3 = -2147024882;
    v10 = 2147942414LL;
    v9 = 3241LL;
LABEL_17:
    sub_1800D1940(retaddr, v9, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp", v10);
    goto LABEL_9;
  }
  v6 = ppv;
  v7 = **(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv;
  sub_18001757C(v5 + 1);
  v2 = v7(v6, &stru_18061F400, v5 + 1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 3244LL;
    goto LABEL_16;
  }
  *v5 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = v5;
LABEL_8:
  v3 = 0;
LABEL_9:
  sub_18001757C((__int64 *)&ppv);
  return v3;
}
