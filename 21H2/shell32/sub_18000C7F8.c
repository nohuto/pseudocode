/*
 * XREFs of sub_18000C7F8 @ 0x18000C7F8
 * Callers:
 *     sub_18000C498 @ 0x18000C498 (sub_18000C498.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180048880 @ 0x180048880 (sub_180048880.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000C7F8(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int String; // edi
  void *v8; // rbx
  void *v10; // r8
  int v11; // eax
  void *v12; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  String = sub_180048650(a1, 1LL, 260LL, &v12);
  if ( String >= 0 )
  {
    v8 = v12;
    String = ResourceManagerQueueGetString(a1, L"TargetSize", a3, v12, 260LL, &v13);
    if ( String < 0 )
    {
      v10 = v8;
      v8 = 0LL;
      v12 = 0LL;
      if ( !is_mul_ok(v13, 2uLL) )
      {
        String = -2147024362;
        goto LABEL_4;
      }
      v11 = sub_180048880(&v12, (v13 * (unsigned __int128)2uLL) >> 64, v10, 2 * v13, &v12);
      v8 = v12;
      String = v11;
      if ( v11 < 0 )
        goto LABEL_4;
      String = ResourceManagerQueueGetString(a1, L"TargetSize", a3, v12, v13, &v13);
      if ( String < 0 )
        goto LABEL_4;
    }
    *a4 = v8;
    v8 = 0LL;
LABEL_4:
    CoTaskMemFree(v8);
  }
  return (unsigned int)String;
}
