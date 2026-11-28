/*
 * XREFs of sub_18035F258 @ 0x18035F258
 * Callers:
 *     sub_18035EB98 @ 0x18035EB98 (sub_18035EB98.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 *     sub_18021E100 @ 0x18021E100 (sub_18021E100.c)
 *     sub_18035EFF8 @ 0x18035EFF8 (sub_18035EFF8.c)
 */

__int64 __fastcall sub_18035F258(__int64 a1, void **a2)
{
  int v4; // ebx
  __int64 *v5; // rdi
  __int64 *v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( (int)sub_18021E100(*(char **)(a1 + 104), (__int64)&qword_180626658, 0LL, &v7) >= 0 )
  {
    v5 = v7;
    v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(*v7 + 88))(v7, &v7);
    if ( v4 >= 0 )
    {
      v4 = sub_18035EFF8(a1, v7, &v8);
      if ( v4 >= 0 && v8 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID *))(*v5 + 64))(v5, 0LL, &pv);
        if ( v4 >= 0 )
        {
          v4 = SHELL32_818_0(
                 (const OLECHAR *)pv,
                 0LL,
                 (__int64)&qword_180626658,
                 0,
                 (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v8,
                 (IID *)&stru_180634838,
                 a2);
          CoTaskMemFree(pv);
        }
        sub_180034C18(&v8);
      }
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    }
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  return (unsigned int)v4;
}
