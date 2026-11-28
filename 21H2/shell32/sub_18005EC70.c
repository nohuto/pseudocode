/*
 * XREFs of sub_18005EC70 @ 0x18005EC70
 * Callers:
 *     sub_1800B2E20 @ 0x1800B2E20 (sub_1800B2E20.c)
 * Callees:
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_1800607E4 @ 0x1800607E4 (sub_1800607E4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1805A6F90 @ 0x1805A6F90 (sub_1805A6F90.c)
 *     sub_1805A8A64 @ 0x1805A8A64 (sub_1805A8A64.c)
 *     sub_1805A8CD4 @ 0x1805A8CD4 (sub_1805A8CD4.c)
 */

__int64 __fastcall sub_18005EC70(__int64 a1)
{
  int v1; // eax
  int v3; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdi
  __int64 i; // rsi
  int v12; // eax
  unsigned int v13; // ebp
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 >= 2 )
  {
    if ( v1 > 4 )
    {
      if ( v1 > 6 )
      {
        if ( v1 == 7 )
        {
          v3 = sub_18005ECE8();
          if ( v3 >= 0 )
            return 0LL;
          v5 = 32LL;
          goto LABEL_22;
        }
        goto LABEL_23;
      }
      v6 = 0LL;
      if ( *(_QWORD *)(a1 + 48) )
      {
        v7 = 0LL;
        while ( 1 )
        {
          v8 = sub_1805A8CD4(a1, v7 + *(_QWORD *)(a1 + 40));
          v9 = v8;
          if ( v8 < 0 )
            break;
          ++v6;
          v7 += 24LL;
          if ( v6 >= *(_QWORD *)(a1 + 48) )
          {
            v1 = *(_DWORD *)(a1 + 16);
            goto LABEL_13;
          }
        }
        sub_1800D1940(retaddr, 44LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", (unsigned int)v8);
        return v9;
      }
LABEL_13:
      if ( v1 == 5 )
      {
        v3 = sub_1805A6F90(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 32), a1);
        if ( v3 >= 0 )
          return 0LL;
        v5 = 49LL;
      }
      else
      {
        v3 = sub_1805A6F90(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 8), a1);
        if ( v3 >= 0 )
          return 0LL;
        v5 = 53LL;
      }
LABEL_22:
      sub_1800D1940(retaddr, v5, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", (unsigned int)v3);
      return (unsigned int)v3;
    }
    sub_1800607E4(&unk_180707820, 0LL, 0LL);
    if ( *(_DWORD *)(a1 + 16) != 2 )
    {
      v3 = sub_1805A6F90(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 32), a1);
      if ( v3 >= 0 )
        return 0LL;
      v5 = 27LL;
      goto LABEL_22;
    }
  }
LABEL_23:
  v10 = 0LL;
  if ( !*(_QWORD *)(a1 + 48) )
    return 0LL;
  for ( i = 0LL; ; i += 24LL )
  {
    v12 = sub_1805A8A64(a1, i + *(_QWORD *)(a1 + 40));
    v13 = v12;
    if ( v12 < 0 )
      break;
    if ( (unsigned __int64)++v10 >= *(_QWORD *)(a1 + 48) )
      return 0LL;
  }
  sub_1800D1940(retaddr, 71LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", (unsigned int)v12);
  return v13;
}
