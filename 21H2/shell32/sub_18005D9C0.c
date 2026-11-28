/*
 * XREFs of sub_18005D9C0 @ 0x18005D9C0
 * Callers:
 *     sub_18005D8D0 @ 0x18005D8D0 (sub_18005D8D0.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18005D9C0(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 v5; // rbp
  void *v6; // rcx
  __int64 result; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  _QWORD v10[7]; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 < 0 || a2 >= *(__int16 *)(a1 + 24) )
  {
    v8 = -2147023728;
    v9 = 198LL;
  }
  else
  {
    v5 = a2;
    sub_180098770(v10, *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL * a2), -1LL);
    if ( (_QWORD *)(a3 + 16) == v10 )
    {
      v6 = (void *)v10[0];
    }
    else
    {
      sub_1800AF488(a3 + 16, v10[0]);
      v6 = 0LL;
    }
    if ( v6 )
      CoTaskMemFree(v6);
    if ( *(_QWORD *)(a3 + 16) )
    {
      result = 0LL;
      *(_DWORD *)(a3 + 24) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4 * v5);
      return result;
    }
    v8 = -2147024882;
    v9 = 194LL;
  }
  sub_1800D1940(retaddr, v9, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", v8);
  return v8;
}
