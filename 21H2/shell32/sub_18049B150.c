/*
 * XREFs of sub_18049B150 @ 0x18049B150
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180498790 @ 0x180498790 (sub_180498790.c)
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 *     sub_180499F00 @ 0x180499F00 (sub_180499F00.c)
 *     sub_18049C810 @ 0x18049C810 (sub_18049C810.c)
 * Callees:
 *     sub_18002E80C @ 0x18002E80C (sub_18002E80C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020DE84 @ 0x18020DE84 (sub_18020DE84.c)
 */

__int64 __fastcall sub_18049B150(ITEMIDLIST *pv, ITEMIDLIST **a2)
{
  HRESULT Instance; // ebx
  ITEMIDLIST *v5; // rax
  void *v6; // rcx
  ITEMIDLIST *v7; // rbx
  LPVOID pva; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  Instance = CoCreateInstance(&stru_180620D90, 0LL, 3u, &stru_180620DA0, (LPVOID *)&v10);
  if ( Instance >= 0 )
  {
    if ( (int)sub_18002E80C(v10, pv, &pva, 0LL) < 0 )
    {
      *a2 = pv;
    }
    else
    {
      v5 = (ITEMIDLIST *)sub_18020DE84(pv, -1091633123, (const WCHAR *)pva);
      v6 = pva;
      v7 = v5;
      *a2 = v5;
      CoTaskMemFree(v6);
      Instance = v7 == 0LL ? 0x8007000E : 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)Instance;
}
