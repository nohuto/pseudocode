/*
 * XREFs of FindResourceId @ 0x1801D2A84
 * Callers:
 *     GetLocalizedName @ 0x1801D2888 (GetLocalizedName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall FindResourceId(char *a1, _DWORD *a2)
{
  int v3; // ebx
  wchar_t *v4; // rax
  wchar_t *v5; // rdi
  int v6; // eax
  wchar_t Str[8]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+50h] [rbp-18h]

  v10 = 0;
  *(_OWORD *)Str = 0LL;
  v9 = 0LL;
  v3 = StringCchCopyW((char *)Str, 18LL, a1);
  if ( v3 >= 0 )
  {
    v4 = wcschr(Str, 0x2Du);
    v5 = v4;
    v3 = -2147467259;
    if ( v4 )
    {
      *v4 = 0;
      if ( CompareStringW(0x7Fu, 0, (PCNZWCH)Str, -1, L"@tzres.dll,", -1) == 2 )
      {
        v6 = _o__wtoi(v5 + 1);
        if ( v6 )
        {
          *a2 = v6;
          return 0;
        }
      }
    }
  }
  return (unsigned int)v3;
}
