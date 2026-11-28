/*
 * XREFs of ?DDE_ShowGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E970
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetGroupPath@@YGJPBGPAGKH@Z @ 0x69C6F5F3 (-GetGroupPath@@YGJPBGPAGKH@Z.c)
 *     ?_KeepLastGroup@@YGXPBG@Z @ 0x69C70B9A (-_KeepLastGroup@@YGXPBG@Z.c)
 *     ?_SameLastGroup@@YGHPBG@Z @ 0x69C70BF7 (-_SameLastGroup@@YGHPBG@Z.c)
 *     _OpenGroup@8 @ 0x69C70DAF (_OpenGroup@8.c)
 */

int __stdcall DDE_ShowGroup(const unsigned __int16 *a1, const unsigned int *a2, WCHAR *a3)
{
  int v3; // esi
  int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v7; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v8; // [esp+0h] [ebp-21Ch]
  int v9; // [esp+4h] [ebp-218h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-218h]
  unsigned __int16 v11[260]; // [esp+10h] [ebp-20Ch] BYREF

  v3 = 0;
  if ( *a2 - 2 <= 1
    && GetGroupPath(*(const unsigned __int16 **)a3, a3, v6, v9) >= 0
    && PathFileExistsAndAttributesW(v11, 0) )
  {
    v4 = StrToIntW(&a1[a2[2]]);
    if ( (v4 == 1 || v4 > 3 && (v4 <= 5 || v4 == 8)) && _SameLastGroup(v7) )
      return 1;
    if ( StringCchCopyW(260, (char *)a3 + 24, v11, (unsigned int)v7, v10) >= 0 )
    {
      _KeepLastGroup(v8);
      OpenGroup(a3 + 12);
      return 1;
    }
  }
  return v3;
}
