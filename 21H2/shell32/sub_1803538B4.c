/*
 * XREFs of sub_1803538B4 @ 0x1803538B4
 * Callers:
 *     sub_180356304 @ 0x180356304 (sub_180356304.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180354658 @ 0x180354658 (sub_180354658.c)
 *     sub_18049EB7C @ 0x18049EB7C (sub_18049EB7C.c)
 */

__int64 __fastcall sub_1803538B4(__int64 a1)
{
  int v1; // ebx
  void **ppv; // rsi
  int v4; // r9d
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  int v7[2]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  ppv = (void **)(a1 + 456);
  if ( !*(_QWORD *)(a1 + 456) )
  {
    if ( *(_QWORD *)(a1 + 352) )
    {
      v1 = sub_180354658(a1, v7);
      if ( v1 >= 0 )
      {
        v1 = sub_18049EB7C(*(_QWORD *)(a1 + 352), v7[0], a1 != 0 ? a1 + 328 : 0, v4, ppv);
        if ( v1 >= 0
          && (*(int (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88), &pv) >= 0 )
        {
          (*(void (__fastcall **)(void *, LPVOID))(*(_QWORD *)*ppv + 72LL))(*ppv, pv);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v1;
}
