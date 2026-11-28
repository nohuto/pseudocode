/*
 * XREFs of sub_1800FEF20 @ 0x1800FEF20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FEE44 @ 0x1800FEE44 (sub_1800FEE44.c)
 *     sub_1800FF10C @ 0x1800FF10C (sub_1800FF10C.c)
 *     sub_1800FF6EC @ 0x1800FF6EC (sub_1800FF6EC.c)
 *     sub_1800FF874 @ 0x1800FF874 (sub_1800FF874.c)
 *     sub_1800FF898 @ 0x1800FF898 (sub_1800FF898.c)
 *     sub_180107EAC @ 0x180107EAC (sub_180107EAC.c)
 *     sub_1803F1910 @ 0x1803F1910 (sub_1803F1910.c)
 */

__int64 __fastcall sub_1800FEF20(__int64 a1)
{
  int v2; // edi
  int v3; // edx
  int v4; // eax
  bool v5; // zf
  LANGID UserDefaultUILanguage; // ax
  __int64 v7; // rdx
  __int64 v8; // rdx

  v2 = sub_1800FF898();
  if ( v2 < 0 )
    return (unsigned int)v2;
  if ( !(unsigned int)sub_1800FF874(a1, 0LL, 4LL) )
    goto LABEL_19;
  v3 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 3LL) | ((*(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 2LL) | ((*(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 1LL) | (**(unsigned __int8 **)(a1 + 24) << 8)) << 8)) << 8);
  if ( v3 == 1953784678 )
  {
    *(_DWORD *)(a1 + 36) = 1;
    v2 = sub_1803F1910(a1, 0LL);
  }
  else
  {
    if ( v3 != 0x10000 && v3 != 0x20000 && v3 != 1953658213 && v3 != 1330926671 )
    {
      v2 = -2147467259;
      goto LABEL_18;
    }
    *(_DWORD *)(a1 + 36) = 0;
  }
  if ( v2 < 0 )
  {
LABEL_18:
    sub_180107EAC(a1);
LABEL_19:
    if ( v2 < 0 )
      return (unsigned int)v2;
  }
  *(_DWORD *)(a1 + 52) = sub_1800FF6EC(a1, 1330851634LL, a1 + 56);
  v4 = sub_1800FF6EC(a1, 1851878757LL, 0LL);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  v5 = *(_DWORD *)(a1 + 52) == 0;
  *(_DWORD *)(a1 + 60) = v4;
  if ( !v5 )
    sub_1800FEE44(a1);
  if ( *(_DWORD *)(a1 + 60) )
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    v2 = sub_1800FF10C(a1, v7, UserDefaultUILanguage);
    if ( v2 == 1 )
      return (unsigned int)sub_1800FF10C(a1, v8, 1033LL);
  }
  return (unsigned int)v2;
}
