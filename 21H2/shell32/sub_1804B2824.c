/*
 * XREFs of sub_1804B2824 @ 0x1804B2824
 * Callers:
 *     sub_1804B8054 @ 0x1804B8054 (sub_1804B8054.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1804B2824(__int64 a1, __int64 a2)
{
  int i; // edi
  int *v5; // rcx
  int v6; // eax
  _QWORD *v7; // rbx
  const WCHAR *v8; // rdx

  for ( i = 0; ; ++i )
  {
    v5 = *(int **)(a1 + 24);
    v6 = v5 ? *v5 : 0;
    v7 = 0LL;
    if ( i >= v6 )
      break;
    v7 = (_QWORD *)sub_180049680(v5, i);
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7) == 5 )
    {
      if ( v7[4] )
      {
        if ( v7[4] == a2 )
        {
          v8 = (const WCHAR *)v7[5];
          if ( !v8 || !StrCmpIW(0LL, v8) )
            break;
        }
      }
    }
  }
  return v7;
}
