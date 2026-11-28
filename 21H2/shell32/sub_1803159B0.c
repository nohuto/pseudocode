/*
 * XREFs of sub_1803159B0 @ 0x1803159B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803136A0 @ 0x1803136A0 (sub_1803136A0.c)
 */

__int64 __fastcall sub_1803159B0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  PWSTR *v2; // rsi
  int v5; // ebx
  __int64 v6; // rcx
  const WCHAR *v7; // rdx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  v2 = (PWSTR *)(a1 + 344);
  CoTaskMemFree(*(LPVOID *)(a1 + 344));
  *v2 = 0LL;
  memset(&propvar, 0, sizeof(propvar));
  v5 = sub_180026198(a2, (__int64)&propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, v2);
    if ( v5 >= 0 )
    {
      sub_1803136A0((_QWORD *)a1);
      v6 = *(_QWORD *)(a1 + 368);
      if ( v6 )
      {
        v7 = &pszStart;
        if ( *v2 )
          v7 = *v2;
        (*(void (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v6 + 72LL))(v6, v7);
      }
    }
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
