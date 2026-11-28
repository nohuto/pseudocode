/*
 * XREFs of sub_180556880 @ 0x180556880
 * Callers:
 *     <none>
 * Callees:
 *     sub_180557080 @ 0x180557080 (sub_180557080.c)
 *     sub_180557108 @ 0x180557108 (sub_180557108.c)
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 */

__int64 __fastcall sub_180556880(__int64 a1, unsigned __int16 a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rbx
  __int64 v5; // rax
  void *v6; // rdi

  v2 = a2;
  v4 = 0LL;
  v5 = sub_1805635FC(a1, a2, 0LL);
  v6 = (void *)v5;
  if ( v5 )
  {
    v4 = sub_180557080(a1 - 104, v5, v2);
    if ( !v4 )
      v4 = sub_180557108((int)a1 - 104);
    CoTaskMemFree(v6);
  }
  else
  {
    MessageBeep(0);
  }
  return v4;
}
