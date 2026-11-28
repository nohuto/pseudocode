/*
 * XREFs of sub_18012D960 @ 0x18012D960
 * Callers:
 *     sub_1803C0190 @ 0x1803C0190 (sub_1803C0190.c)
 *     sub_1803C0AC0 @ 0x1803C0AC0 (sub_1803C0AC0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180201C20 @ 0x180201C20 (sub_180201C20.c)
 *     sub_18020ACD0 @ 0x18020ACD0 (sub_18020ACD0.c)
 *     sub_180253A3C @ 0x180253A3C (sub_180253A3C.c)
 *     sub_180283208 @ 0x180283208 (sub_180283208.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18012D960(__int64 a1, int a2, __int64 a3)
{
  int v5; // edi
  __int64 v6; // rcx
  LPSTREAM *v7; // rbx
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-28h] BYREF
  LPSTREAM *ppStm[2]; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_1806274E8, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppStm);
  pUnk = 0LL;
  v5 = sub_180283208(a2, *(_QWORD *)(a1 + 8), a3, 3, (__int64)&pUnk);
  if ( v5 >= 0 )
  {
    sub_18020ACD0(*(IUnknown **)(a1 + 8), 15488);
    v5 = sub_1800484CC(v6, 64, 0x10uLL, ppStm);
    if ( v5 >= 0 )
    {
      v7 = ppStm[0];
      sub_180201C20(*(_QWORD *)(a1 + 8), ppStm[0] + 1);
      v5 = CoMarshalInterThreadInterfaceInStream(&stru_18061F048, pUnk, v7);
      if ( v5 >= 0 )
      {
        if ( SHCreateThread(sub_1803C1380, v7, 0xCu, 0LL) )
          v7 = 0LL;
        else
          sub_180253A3C(v7);
      }
      LocalFree(v7);
    }
  }
  if ( v5 < 0 )
    sub_180121B74((int)retaddr, 1133, (int)"shell\\shell32\\discimagemount.cpp", v5);
  sub_180006170((__int64 *)&pUnk);
  return 0LL;
}
