/*
 * XREFs of sub_1800F4370 @ 0x1800F4370
 * Callers:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 * Callees:
 *     sub_1800F43F8 @ 0x1800F43F8 (sub_1800F43F8.c)
 *     sub_1800F4C4C @ 0x1800F4C4C (sub_1800F4C4C.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 *     sub_1800F595C @ 0x1800F595C (sub_1800F595C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F4370(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  const WCHAR *v5; // r14
  const WCHAR *v7; // rax
  __int64 v8; // r8
  WCHAR v9; // cx
  const WCHAR *v10; // r9

  v4 = sub_1800F55CC();
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    v5 = a2 + 1;
    if ( *a2 != 92 )
      v5 = a2;
    if ( !(unsigned int)sub_1800F43F8(v5) )
    {
      v7 = &v5[lstrlenW(*(LPCWSTR *)(a1 + 40))];
      v9 = *v7;
      if ( *v7 == 92 )
        v9 = v7[1];
      v10 = v7 + 1;
      if ( *v7 != 92 )
        v10 = v7;
      if ( v9 )
        return (unsigned int)sub_1800F4C4C(a1, v10, (unsigned int)&pidl, 0, 1);
      else
        return (unsigned int)sub_1800F595C(a1, &pidl, v8, v10);
    }
  }
  return (unsigned int)v4;
}
