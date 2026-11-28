/*
 * XREFs of sub_18054DA30 @ 0x18054DA30
 * Callers:
 *     <none>
 * Callees:
 *     SHGetDataFromIDListW @ 0x18005AC60 (SHGetDataFromIDListW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18054D510 @ 0x18054D510 (sub_18054D510.c)
 */

__int64 __fastcall sub_18054DA30(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  HRESULT v5; // eax
  int v6; // ecx
  _BYTE pv[32]; // [rsp+30h] [rbp-268h] BYREF
  int v8; // [rsp+50h] [rbp-248h]

  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  result = sub_18054D510(a1);
  if ( (int)result >= 0 )
  {
    v5 = SHGetDataFromIDListW(*(IShellFolder **)(*(_QWORD *)(v4 + 88) + 104LL), *(LPCITEMIDLIST *)(v4 + 96), 1, pv, 592);
    v6 = 0;
    if ( v5 >= 0 )
      v6 = v8;
    result = 0LL;
    *a2 = v6;
  }
  return result;
}
