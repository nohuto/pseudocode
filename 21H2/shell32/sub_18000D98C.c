/*
 * XREFs of sub_18000D98C @ 0x18000D98C
 * Callers:
 *     sub_18000D4DC @ 0x18000D4DC (sub_18000D4DC.c)
 * Callees:
 *     sub_18000DA18 @ 0x18000DA18 (sub_18000DA18.c)
 *     sub_1800B5EDC @ 0x1800B5EDC (sub_1800B5EDC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000D98C(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v6 = sub_1800B5EDC(a1, &v10);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800D1940(retaddr, 125LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v6);
    return v7;
  }
  else
  {
    if ( (unsigned __int8)sub_18000DA18(a2 + 24) )
    {
      if ( *(_DWORD *)(a2 + 40) == *(_DWORD *)(a1 + 40) && *(_DWORD *)(a2 + 44) == *(_DWORD *)(a1 + 44) )
        *a3 = 4;
      else
        *a3 = ((unsigned __int8)sub_18000DA18(v8) != 0) + 2;
    }
    else
    {
      *a3 = 1;
    }
    return 0LL;
  }
}
