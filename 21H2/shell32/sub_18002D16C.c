/*
 * XREFs of sub_18002D16C @ 0x18002D16C
 * Callers:
 *     sub_18002C810 @ 0x18002C810 (sub_18002C810.c)
 *     sub_18003D430 @ 0x18003D430 (sub_18003D430.c)
 *     sub_180494230 @ 0x180494230 (sub_180494230.c)
 *     sub_180496350 @ 0x180496350 (sub_180496350.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 *     sub_180499F00 @ 0x180499F00 (sub_180499F00.c)
 * Callees:
 *     sub_18002C5E8 @ 0x18002C5E8 (sub_18002C5E8.c)
 *     sub_18002D2B0 @ 0x18002D2B0 (sub_18002D2B0.c)
 *     sub_18002D358 @ 0x18002D358 (sub_18002D358.c)
 *     sub_18002E80C @ 0x18002E80C (sub_18002E80C.c)
 *     sub_18005D148 @ 0x18005D148 (sub_18005D148.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

const ITEMIDLIST **__fastcall sub_18002D16C(int **a1, __int64 a2, char a3, int *a4)
{
  __int64 v8; // rdx
  const ITEMIDLIST **v9; // rbx
  void *v10; // rcx
  const ITEMIDLIST **v11; // rax
  LPVOID v12; // rdx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-40h] BYREF

  v9 = (const ITEMIDLIST **)sub_18002D358(a1, a2, a4);
  if ( !v9 )
  {
    pv = 0LL;
    ppv = 0LL;
    if ( !(unsigned int)sub_18005D148(a2, 3203334173LL, &pv)
      && CoCreateInstance(&stru_180620D90, 0LL, 3u, &stru_180620DA0, &ppv) >= 0 )
    {
      sub_18002E80C(ppv, a2, &pv, 0LL);
    }
    v10 = pv;
    if ( pv )
    {
      v11 = sub_18002C5E8(a1, (const WCHAR *)pv, a3, a4);
      v10 = pv;
      v9 = v11;
    }
    v12 = ppv;
    ppv = 0LL;
    if ( v12 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      v10 = pv;
    }
    CoTaskMemFree(v10);
  }
  LOBYTE(v8) = 1;
  sub_18002D2B0(&unk_180706F80, v8);
  if ( !a3 )
  {
    if ( v9 )
    {
      if ( sub_18008A528(*v9, 3203334188LL) )
      {
        v9 = 0LL;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return v9;
}
