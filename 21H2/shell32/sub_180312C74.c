/*
 * XREFs of sub_180312C74 @ 0x180312C74
 * Callers:
 *     sub_1803115F0 @ 0x1803115F0 (sub_1803115F0.c)
 *     sub_180311900 @ 0x180311900 (sub_180311900.c)
 *     sub_180314DD0 @ 0x180314DD0 (sub_180314DD0.c)
 * Callees:
 *     sub_180012FF4 @ 0x180012FF4 (sub_180012FF4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057DC4C @ 0x18057DC4C (sub_18057DC4C.c)
 */

__int64 __fastcall sub_180312C74(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rdi
  int v4; // eax
  const WCHAR *v5; // rdx

  result = 0LL;
  v2 = (_QWORD *)(a1 + 368);
  if ( !*(_QWORD *)(a1 + 368) )
  {
    v4 = sub_180012FF4(a1);
    result = sub_18057DC4C((int)a1 + 328, 0, v4, v4, (__int64)&unk_18065B7F0, (__int64)v2);
    if ( (int)result >= 0 )
    {
      v5 = &pszStart;
      if ( *(_QWORD *)(a1 + 344) )
        v5 = *(const WCHAR **)(a1 + 344);
      return (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(*(_QWORD *)*v2 + 72LL))(*v2, v5);
    }
  }
  return result;
}
