/*
 * XREFs of sub_18023E1C0 @ 0x18023E1C0
 * Callers:
 *     sub_1803D3B64 @ 0x1803D3B64 (sub_1803D3B64.c)
 *     sub_1803EA100 @ 0x1803EA100 (sub_1803EA100.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18023E1C0(const WCHAR *a1, unsigned __int16 a2)
{
  WCHAR *v2; // rdi
  PWSTR v4; // rax
  WCHAR *v5; // rcx
  unsigned __int16 v6; // bx

  v2 = (WCHAR *)a2;
  v4 = StrChrW_0(a1, 0x26u);
  if ( v4 )
    v5 = (WCHAR *)v4[1];
  else
    v5 = (WCHAR *)*a1;
  v6 = (unsigned __int16)CharUpperW(v5);
  return v6 == (unsigned __int16)CharUpperW(v2);
}
