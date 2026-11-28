/*
 * XREFs of sub_1802925F0 @ 0x1802925F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802926BC @ 0x1802926BC (sub_1802926BC.c)
 *     sub_1802929B0 @ 0x1802929B0 (sub_1802929B0.c)
 */

__int64 __fastcall sub_1802925F0(__int64 a1, _WORD *a2, __int16 a3, LPWSTR *a4)
{
  __int64 *v7; // rdx
  HRESULT v8; // ebx
  const WCHAR *v9; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  memset(a4, 0, 0x110uLL);
  pvar.vt = 0;
  v7 = &qword_180637868;
  if ( (a3 & 0x8000) == 0 )
    v7 = (__int64 *)&rpkey;
  v8 = sub_1802926BC(a2, v7, &pvar);
  if ( v8 < 0 )
  {
    if ( !a2 || !*a2 )
      v8 = 1;
  }
  else
  {
    v9 = (const WCHAR *)sub_1802929B0(&pvar);
    *(_DWORD *)a4 = 0;
    v8 = SHStrDupW(v9, a4 + 1);
  }
  PropVariantClear(&pvar);
  return (unsigned int)v8;
}
