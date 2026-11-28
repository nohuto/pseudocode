/*
 * XREFs of sub_1800B3674 @ 0x1800B3674
 * Callers:
 *     sub_180010F70 @ 0x180010F70 (sub_180010F70.c)
 *     sub_1800B3404 @ 0x1800B3404 (sub_1800B3404.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1800B3674(void **a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  char *v6; // rcx
  char *v7; // rdx
  void *v8; // rcx
  void *v9; // rdx
  LPVOID v10; // rax
  __int64 v12; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_180114470(56LL, &unk_180704D38);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_DWORD *)(v4 + 24) = 0;
    *(_QWORD *)(v4 + 32) = 0LL;
    *(_DWORD *)(v4 + 40) = 0;
    *(_QWORD *)v4 = off_1805BFB80;
  }
  else
  {
    v5 = 0LL;
  }
  *a2 = v5;
  if ( v5 )
  {
    v6 = (char *)a1[1];
    v7 = (char *)a1[2];
    if ( v6 != v7 )
    {
LABEL_7:
      *((_QWORD *)*a1 + (_QWORD)v6) = v5;
      a1[1] = (char *)a1[1] + 1;
      return 0LL;
    }
    v8 = *a1;
    v9 = v7 + 1;
    a1[2] = v9;
    v10 = CoTaskMemRealloc(v8, 8LL * (_QWORD)v9);
    *a1 = v10;
    if ( v10 )
    {
      v6 = (char *)a1[1];
      v5 = *a2;
      goto LABEL_7;
    }
    v12 = 46LL;
  }
  else
  {
    v12 = 41LL;
  }
  sub_1800D1940(retaddr, v12, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942414LL);
  return 2147942414LL;
}
